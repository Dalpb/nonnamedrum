#include "includes/term_config.hpp"

TermConfig::TermConfig() {

} 

TermConfig::~TermConfig() {

}

void TermConfig::default_config() {
    tcgetattr(STDERR_FILENO, &original);
    term = original;
}

void TermConfig::configure_input(){
    term.c_cc[VMIN] = 1;
    term.c_cc[VTIME] = 0;

    if(tcsetattr(STDERR_FILENO,TCSAFLUSH,&term) == -1 ){
        perror("tcsetattr");
    }
}
