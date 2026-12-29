/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

s16 func_01ff8000(s32 angle);
s16 func_01ff8010(s32 angle);

/* Builds a rotation around Y in a 3x3 matrix of s16. */
void func_01ff8020(s32 angle, s16 *m) {
    s16 c;
    s16 s;

    angle <<= 4;
    c    = func_01ff8010(angle);
    s    = func_01ff8000(angle);
    m[0] = c;
    m[1] = 0;
    m[2] = s;
    m[3] = 0;
    m[4] = 0x1000;
    m[5] = 0;
    m[6] = -s;
    m[7] = 0;
    m[8] = c;
}
