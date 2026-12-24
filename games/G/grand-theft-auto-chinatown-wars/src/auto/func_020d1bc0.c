/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020d1bc0(u32 arg0, s32 *arg1) {
    *arg1 = 0;
    switch (arg0) {
        case 4:
            *arg1 = 2;
            break;
        case 5:
            *arg1 = 3;
            break;
        case 6:
            *arg1 = 4;
            break;
        case 7:
            *arg1 = 5;
            break;
        case 8:
            *arg1 = 7;
            break;
        case 9:
            *arg1 = 6;
            break;
        case 10:
            *arg1 = 8;
            break;
        case 11:
            *arg1 = 9;
            break;
        case 12:
            *arg1 = 0xA;
            break;
        case 13:
            *arg1 = 0xB;
            break;
        case 14:
            *arg1 = 0xC;
            break;
        case 15:
            *arg1 = 0xD;
            break;
        case 16:
            *arg1 = 0xE;
            break;
        case 17:
            *arg1 = 0xF;
            break;
        case 18:
            *arg1 = 0x10;
            break;
        case 19:
            *arg1 = 0x11;
            break;
        case 20:
            *arg1 = 0x14;
            break;
        case 21:
            *arg1 = 0x15;
            break;
        case 22:
            *arg1 = 0x16;
            break;
        case 23:
            *arg1 = 0x17;
            break;
        case 24:
            *arg1 = 0x12;
            break;
        case 30:
            *arg1 = 1;
            break;
        case 31:
            *arg1 = 0x13;
            break;
    }
    if (*arg1 != 0) {
        return 1;
    }
    return 0;
}
