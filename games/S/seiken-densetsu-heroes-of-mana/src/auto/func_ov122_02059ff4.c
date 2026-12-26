#include "m2c.h"

s32 func_ov122_02051a10();                          /* extern */
M2C_UNK func_ov122_02058d84(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov122_02059a38(M2C_UNK);               /* extern */
s32 func_ov122_02059ab0();                          /* extern */
s32 func_ov123_020cec04();                          /* extern */
s32 func_ov123_020d0220();                          /* extern */
s32 func_ov123_020d0244();                          /* extern */
extern M2C_UNK data_ov122_020606c0;
extern M2C_UNK data_ov122_02061504;

s32 func_ov122_02059ff4(void) {
    s32 temp_r0;
    s32 var_r8;

    if (func_ov123_020d0220() == 0) {
        return 1;
    }
    temp_r0                                       = func_ov123_020d0244();
    M2C_FIELD(&data_ov122_020606c0, s32 *, 0xC4)  = temp_r0;
    M2C_FIELD(&data_ov122_02061504, s32 *, 0xE30) = 6;
    M2C_FIELD(&data_ov122_02061504, s32 *, 0xE38) = 0x38;
    M2C_FIELD(&data_ov122_02061504, s32 *, 0xDF0) = temp_r0;
loop_3:
    func_ov122_02058d84(0x40000000, 0x80000000);
    var_r8 = 1;
loop_4:
    if (func_ov123_020cec04() == 0) {
        func_ov122_02059a38(3);
        return 0;
    }
    if (func_ov122_02051a10() == 1) {
        var_r8 = 0;
    }
    if (var_r8 == 0) {
        if (func_ov122_02059ab0() != 0) {
            return 0;
        }
        goto loop_3;
    }
    goto loop_4;
}
