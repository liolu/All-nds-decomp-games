/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov021_02225154(void *arg0, void *arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0xA4) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0xA8) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0xAC) = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0xBC) = arg2;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0xFFFFC667;
}
