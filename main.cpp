#include <iostream>
#include <string>
#include <iomanip>
 using namespace std;

int main() {
    double wavelength;
    string radiaction;
    cout<<"Please enter wavelength: ";
    cin>>wavelength;
    if (wavelength<1E-11) {
        radiaction="Gamma Rays";
        cout<<"Wavelength is "<<radiaction<<endl;
    }
    else if (wavelength>=1E-11 && wavelength<1E-8) {
        radiaction="X Rays";
        cout<<"Wavelength is "<<radiaction<<endl;
    }
    else if (wavelength<=1E-8 && wavelength>4E-7) {
        radiaction="Ultraviolet";
        cout<<"Wavelength is "<<radiaction<<endl;
    }
    else if (wavelength<=4E-7 && wavelength>7E-7) {
        radiaction="Visible light";
        cout<<"Wavelength is "<<radiaction<<endl;
    }
    else if ( wavelength<=7E-7 && wavelength>1E-3) {
        radiaction="Infarred";
        cout<<"Wavelength is "<<radiaction<<endl;
    }
    else if (wavelength<=1E-3 &&  wavelength>1E-2) {
        radiaction="Microwaves";
        cout<<"Wavelength is "<<radiaction<<endl;
    }
    else if ( wavelength>=1E-2) {
        radiaction="Radio waves";
        cout<<"Wavelength is "<<radiaction<<endl;
    }


    return 0;
