#include <iostream>
#include <string>
class PercentageException {
public:
    void checkPercentage(float percentage) {
        if (percentage > 100 || percentage < 0) {
            throw "Invalid Percentage! Percentage must be between 0 and 100.";
        }
    }
};
class PhoneNumberException{
    public:
    void checkPhoneNumber(string phone_number) {
        int count=0;
        for (i=0,i<phone_number.length(),i++) {
            if(phone_number>0 ||phone_number [i] <= '9') {
                count++;
            }
        }

        if (count > 10 || count < 10) {
            throw "Invalid Phone Number! Phone number must contain exactly 10 digits.";
        }
    }
};

        

    
