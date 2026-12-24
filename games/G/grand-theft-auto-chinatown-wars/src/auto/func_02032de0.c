/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02028e28();
extern M2C_UNK data_021e0cf4;

void func_02032de0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 temp_r2;

    func_02028e28((s32) &data_021e0cf4, (s32) M2C_FIELD(arg0, u8 *, 0x204), (s32) M2C_FIELD(arg0, u8 *, 0x205));
    temp_r2                      = (u8) arg1;
    M2C_FIELD(arg0, u8 *, 0x165) = temp_r2;
    M2C_FIELD(arg0, u8 *, 0x166) = temp_r2;
    M2C_FIELD(arg0, u8 *, 0x185) = temp_r2;
    M2C_FIELD(arg0, s8 *, 0x186) = (s8) arg2;
    if (arg3 != 0) {
        M2C_FIELD(arg0, s32 *, 0x1F8) = arg1;
        M2C_FIELD(arg0, s32 *, 0x1FC) = arg2;
    }
}
