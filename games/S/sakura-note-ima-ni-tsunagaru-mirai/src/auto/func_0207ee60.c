/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_0207ee60(void *arg0) {
    s32 i;

    *(s32 *) ((u8 *) arg0 + 0x2100) = 0;
    *(s32 *) ((u8 *) arg0 + 0x2104) = 0;
    *(s32 *) ((u8 *) arg0 + 0x210C) = 0;
    *(s32 *) ((u8 *) arg0 + 0x2110) = 0;
    for (i = 0; i < 3; i++) {
        ((s32 *) ((u8 *) arg0 + 0x2114))[i] = -1;
        ((s32 *) ((u8 *) arg0 + 0x2120))[i] = -1;
    }
    *(s32 *) ((u8 *) arg0 + 0x2F8) = 0xFF;
    *(s32 *) ((u8 *) arg0 + 0x21A0) = -1;
    *(s32 *) ((u8 *) arg0 + 0x21A4) = -1;
    for (i = 0; i < 3; i++) {
        ((s32 *) ((u8 *) arg0 + 0x21A8))[i] = 0;
    }
    for (i = 0; i < 2; i++) {
        ((s32 *) ((u8 *) arg0 + 0x21B4))[i] = -1;
    }
}
