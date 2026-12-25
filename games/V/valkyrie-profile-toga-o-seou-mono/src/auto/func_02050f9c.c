/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02028ba4();
s32 func_0204e51c();
void func_02028bac();
s32 func_02028f04();
void func_02028f0c();
extern s32 data_020b8a98;

void func_02050f9c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r0_2;

    if (((u32) (M2C_FIELD(arg0, u8 *, 0x18) << 0x1F) >> 0x1F) != 0) {
        return;
    }
    if ((arg1 == 0) && (arg3 == 0)) {
        return;
    }
    if ((arg1 != 0) && (arg3 != 0)) {
        temp_r0                   = func_02028ba4(0x40);
        M2C_FIELD(arg0, s32 *, 4) = func_0204e51c(data_020b8a98, temp_r0);
        func_02028bac(arg1, arg2, M2C_FIELD(arg0, s32 *, 4), temp_r0, 1);
        temp_r0_2                 = func_02028f04(0x40);
        M2C_FIELD(arg0, s32 *, 8) = func_0204e51c(data_020b8a98, temp_r0_2);
        func_02028f0c(arg3, M2C_FIELD(arg0, s32 *, 8), temp_r0_2, 1);
        M2C_FIELD(arg0, s32 *, 0xC)  = arg1;
        M2C_FIELD(arg0, s32 *, 0x10) = arg2;
        M2C_FIELD(arg0, s32 *, 0x14) = arg3;
        M2C_FIELD(arg0, u8 *, 0x18)  = (u8) ((M2C_FIELD(arg0, u8 *, 0x18) & ~1) | 1);
    }
}
