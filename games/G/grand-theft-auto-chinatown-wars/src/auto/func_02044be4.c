/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02044be4(void *arg0, s32 arg1, s32 arg2) {
    if ((arg1 == 0) && (arg2 == 0)) {
        M2C_FIELD(arg0, u8 *, 0x98) = 0U;
        M2C_FIELD(arg0, u8 *, 0x97) = 0U;
        return;
    }
    if ((arg1 > (s32) M2C_FIELD(arg0, u8 *, 0x98)) && (arg1 <= (s32) M2C_FIELD(arg0, u8 *, 0x97))) {
        M2C_FIELD(arg0, u8 *, 0x98) = (u8) arg1;
        if (M2C_FIELD(arg0, u8 *, 0x98) == 3) {
            M2C_FIELD(arg0, s8 *, 0x53) = 1;
        }
    }
    if ((arg2 < (s32) M2C_FIELD(arg0, u8 *, 0x97)) && (arg2 >= (s32) M2C_FIELD(arg0, u8 *, 0x98))) {
        M2C_FIELD(arg0, u8 *, 0x97) = (u8) arg2;
    }
}
