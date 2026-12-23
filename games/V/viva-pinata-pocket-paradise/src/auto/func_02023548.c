/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02023548(u32 arg0, void *arg1) {
    switch (arg0) {
        case 0:
            M2C_FIELD(arg1, s16 *, 0) = 0x1FC7;
            break;
        case 1:
            M2C_FIELD(arg1, s16 *, 0) = 0x1FC4;
            break;
        case 2:
            M2C_FIELD(arg1, s16 *, 0) = 0x1FC5;
            break;
        case 3:
            M2C_FIELD(arg1, s16 *, 0) = 0x1FC8;
            break;
        case 5:
            M2C_FIELD(arg1, s16 *, 0) = 0x1FC6;
            break;
        default:
            M2C_FIELD(arg1, s16 *, 0) = 0;
            break;
    }
    M2C_FIELD(arg1, s16 *, 2) = 0x240D;
}
