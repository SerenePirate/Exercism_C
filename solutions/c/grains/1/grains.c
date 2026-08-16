#include "grains.h"

uint64_t grains;

uint64_t square(uint8_t sq_no){
    if(sq_no > 0 && sq_no < 65){
    grains = 1ULL << (sq_no - 1);
    return grains;}

    else
        return 0;
}

uint64_t total(){
    int i = 0;
    uint64_t sum = 0;
    for(i = 0; i<64; i++){
        sum += 1ULL << i;
    }

    return sum;
}