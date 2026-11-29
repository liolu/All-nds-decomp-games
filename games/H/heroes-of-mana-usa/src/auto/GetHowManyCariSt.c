/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
s32 GetHowManyCariSt(u32 m) {
    s32 b;
    s32 n;
    s32 i;
    n = 0;
    b = 1;
    for (i = 0; i < 16; i++) {
        if (b & m) {
            n++;
        }
        b <<= 1;
    }
    return n;
}
