#include "m2c.h"

void func_02007ec8();
void func_02007ecc();
void func_02007fec();
void func_02008210();
void func_020080d0();
s32 func_0200621c(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0) = (s8) arg1;
    switch ((u8) arg1) {
        default:
            break;
        case 0:
            func_02007ec8();
            break;
        case 2:
            func_02007ecc(arg0);
            break;
        case 3:
            func_02007fec(arg0);
            break;
        case 4:
            func_02008210();
            break;
        case 5:
            func_020080d0(arg0);
            break;
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = -1;
    return -1;
}
