#pragma once

#include <termios.h>
#include <unistd.h>
#include <stdio.h>
class TermConfig {
    private:
        struct termios term;
        struct termios original;

    public:
        TermConfig();
        virtual ~TermConfig();
        void default_config();
        void configure_input();

};