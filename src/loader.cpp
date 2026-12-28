#include "includes/loader.hpp"

ma_result Loader::load_sound(const char *filesound, ma_engine *engine) {
    ma_result result = ma_engine_play_sound(engine, filesound, NULL);
    return result;
}