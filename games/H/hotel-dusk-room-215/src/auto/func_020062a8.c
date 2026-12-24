#include "m2c.h"

void func_0200826c();
void func_02008310();
void func_020083b4();
void func_020083b8();
void func_0200845c();
s32 func_020062a8(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 1) = (s8) arg1;
    switch ((u8) arg1) {
        default:
            break;
        case 0:
            func_0200826c(arg0);
            break;
        case 1:
            func_02008310(arg0);
            break;
        case 2:
            func_020083b4();
            break;
        case 3:
            func_020083b8(arg0);
            break;
        case 4:
            func_0200845c();
            break;
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = -1;
    return -1;
}
