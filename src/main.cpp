#define MINIAUDIO_IMPLEMENTATION
#include "miniaudio.h"
#include <iostream>

using namespace std;

int main() {
    ma_result result;
    ma_engine engine;
    
    result = ma_engine_init(NULL, &engine); 
    
    if (result != MA_SUCCESS){
        cout << "Error initializing engine" << endl;
        return -1;
    }

    cout<< "Audio engine initlized. Please enter " << endl;

    cin.get();

    result  = ma_engine_play_sound(&engine, "resources/sample.wav", NULL);
    if(result != MA_SUCCESS){
        cout << "Error playing sound" << endl;
        return -1;
    }

    cout<< "Playing sound. Please enter to exit" << endl;
    cin.get();

    ma_engine_uninit(&engine);

    return 0;

}