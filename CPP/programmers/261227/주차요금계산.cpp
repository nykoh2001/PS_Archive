#include <iostream>
#include <string>
#include <vector>
#include <map>
#include <sstream>
#include <cmath>

using namespace std;

vector<string> split(string str, char delimiter = ' ') {
    vector<string> splits;
    string token;
    stringstream ss(str);
    
    while (getline(ss, token, delimiter)) splits.push_back(token);
    
    return splits;
}

int hh_mm_to_minutes(string hh_mm) {
    vector<string> splits = split(hh_mm, ':');
    int hh = stoi(splits[0]);
    int mm = stoi(splits[1]);
    return 60 * hh + mm;
}

vector<int> solution(vector<int> fees, vector<string> records) {
    int basic_time = fees[0];
    int basic_fee = fees[1];
    int unit_time = fees[2];
    int unit_fee = fees[3];
    
    vector<int> result;

    map<string, string> car_in_out;
    map<string, int> parking_time;
    for (string record: records) {
        vector<string> record_splits = split(record);
        string time = record_splits[0];
        string car_number = record_splits[1];
        string in_out = record_splits[2];
        
        if (in_out == "IN") {
            car_in_out[car_number] = time;
            continue;
        }
        if (in_out == "OUT" && car_in_out.contains(car_number)) {
            string in_time = car_in_out[car_number];
            int duration = hh_mm_to_minutes(time) - hh_mm_to_minutes(in_time);
            if (parking_time.contains(car_number)) 
                parking_time[car_number] += duration;
            else parking_time[car_number] = duration;
            car_in_out.erase(car_number);
        }
    }
    
    for (const auto& [remaining_car, in_time]: car_in_out) {
        int duration = hh_mm_to_minutes("23:59") - hh_mm_to_minutes(in_time);
        if (parking_time.contains(remaining_car)) 
            parking_time[remaining_car] += duration;
        else parking_time[remaining_car] = duration;
    }
    
    for (const auto& [_, duration]: parking_time) {
        if (duration <= basic_time) result.push_back(basic_fee);
        else result.push_back(
            basic_fee 
            + ceil((float)(duration - basic_time) / unit_time) * unit_fee
        );
    }
    return result;
}
