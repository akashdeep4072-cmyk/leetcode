class Solution {
public:
    vector<double> convertTemperature(double celsius) {
        
        vector<double> ans(2);

        // Convert Celsius to Kelvin
        ans[0] = celsius + 273.15;

        // Convert Celsius to Fahrenheit
        ans[1] = celsius * 1.80 + 32.00;

        return ans;
    }
};