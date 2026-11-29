#include "m2c.h"

M2C_UNK func_ov123_02065904(s32, u8, u8, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK func_ov123_020c48f4(M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_ov123_020c4a74(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_ov123_020c4afc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_ov123_020c4bbc(M2C_UNK, M2C_UNK);          /* extern */

void func_ov123_020c5520(void *arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    s32 temp_r5;

    temp_r5 = func_ov123_020c4bbc(arg3, 0);
    func_ov123_020c4afc(arg3, -1, 0, 0);
    func_ov123_020c4a74(arg3, -1, 0, 0xF);
    func_ov123_020c48f4(arg3, -1, arg4);
    func_ov123_02065904(temp_r5, M2C_FIELD(arg0, u8 *, 0x36), M2C_FIELD(arg0, u8 *, 0x37), arg1, arg2, 0,
                        (s32) M2C_FIELD(arg0, u16 *, 0x34), 2);
}
