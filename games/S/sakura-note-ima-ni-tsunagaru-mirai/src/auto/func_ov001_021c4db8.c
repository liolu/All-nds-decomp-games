/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_ov001_021c4db8(u8 *arg0) {
    s32 i = 0;
    do {
        *(s32 *) (arg0 + i * 4 + 0x7E8) = 0;
        i++;
    } while (i < 8);
}
