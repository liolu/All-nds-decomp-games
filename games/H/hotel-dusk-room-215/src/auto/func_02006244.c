#include "m2c.h"

void func_02007ef0();
void func_02007ef4();
void func_02008014();
void func_02008238();
void func_020080f8();
s32 func_02006244(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0) = (s8) arg1;
    switch ((u8) arg1) {
        default:
            break;
        case 0:
            func_02007ef0();
            break;
        case 2:
            func_02007ef4(arg0);
            break;
        case 3:
            func_02008014(arg0);
            break;
        case 4:
            func_02008238();
            break;
        case 5:
            func_020080f8(arg0);
            break;
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = -1;
    return -1;
}
