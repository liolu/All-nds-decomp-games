#include "m2c.h"

void func_02008300();
void func_020083a4();
void func_02008448();
void func_0200844c();
void func_020084f0();
s32 func_0200633c(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 1) = (s8) arg1;
    switch ((u8) arg1) {
        default:
            break;
        case 0:
            func_02008300(arg0);
            break;
        case 1:
            func_020083a4(arg0);
            break;
        case 2:
            func_02008448();
            break;
        case 3:
            func_0200844c(arg0);
            break;
        case 4:
            func_020084f0();
            break;
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = -1;
    return -1;
}
