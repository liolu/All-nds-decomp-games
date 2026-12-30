#include "m2c.h"

void func_02008254();
void func_020082f8();
void func_0200839c();
void func_020083a0();
void func_02008444();
s32 func_02006290(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 1) = (s8) arg1;
    switch ((u8) arg1) {
        default:
            break;
        case 0:
            func_02008254(arg0);
            break;
        case 1:
            func_020082f8(arg0);
            break;
        case 2:
            func_0200839c();
            break;
        case 3:
            func_020083a0(arg0);
            break;
        case 4:
            func_02008444();
            break;
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = -1;
    return -1;
}
