#include "m2c.h"

void func_02007f84();
void func_02007f88();
void func_020080a8();
void func_020082cc();
void func_0200818c();
s32 func_020062d8(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0) = (s8) arg1;
    switch ((u8) arg1) {
        default:
            break;
        case 0:
            func_02007f84();
            break;
        case 2:
            func_02007f88(arg0);
            break;
        case 3:
            func_020080a8(arg0);
            break;
        case 4:
            func_020082cc();
            break;
        case 5:
            func_0200818c(arg0);
            break;
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = -1;
    return -1;
}
