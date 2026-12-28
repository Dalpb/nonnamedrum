#pragma once

#include <miniaudio.h>

class Loader {

    public:
        ma_result load_sound(const char *filesound, ma_engine *engine);
};