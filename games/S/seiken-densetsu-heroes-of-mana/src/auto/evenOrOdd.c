/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 evenOrOdd(s32 value) {
    s32 isOdd;

    if (value & 1) {
        isOdd = 1;
    } else {
        isOdd = 0;
    }
    return isOdd;
}
