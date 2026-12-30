#include "m2c.h"

void func_02007ed8();
void func_02007edc();
void func_02007ffc();
void func_02008220();
void func_020080e0();
s32 func_0200622c(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0) = (s8) arg1;
    switch ((u8) arg1) {
        default:
            break;
        case 0:
            func_02007ed8();
            break;
        case 2:
            func_02007edc(arg0);
            break;
        case 3:
            func_02007ffc(arg0);
            break;
        case 4:
            func_02008220();
            break;
        case 5:
            func_020080e0(arg0);
            break;
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = -1;
    return -1;
}
