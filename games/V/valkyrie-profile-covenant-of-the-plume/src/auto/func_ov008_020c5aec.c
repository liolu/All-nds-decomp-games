/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0204e330();
void func_ov008_020c5b64();
s32 func_ov008_020c5924();
s32 func_ov008_020c5998();
s32 func_ov008_020c5aec(s32 arg0, s32 arg1, s16 arg2) {
    M2C_UNK sp0;
    s32 temp_r0;
    s32 v31;
    s32 v30;

    temp_r0 = func_0204e330(0x58);
    if (temp_r0 != 0) {
        func_ov008_020c5b64(temp_r0);
    }
    if (M2C_FIELD(temp_r0, s32 *, 0x50) != 0) {
        v31                            = M2C_FIELD(temp_r0, s8 *, 0x31);
        v30                            = M2C_FIELD(temp_r0, s8 *, 0x30);
        M2C_FIELD(temp_r0, s32 *, 0)   = (s32) (temp_r0 + 0x10);
        M2C_FIELD(temp_r0, s32 *, 4)   = arg0;
        M2C_FIELD(temp_r0, s32 *, 8)   = v30;
        M2C_FIELD(temp_r0, s32 *, 0xC) = v31;
    }
    M2C_FIELD(temp_r0, s32 *, 0x50) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x48) = func_ov008_020c5924(&sp0, arg1);
    M2C_FIELD(temp_r0, s32 *, 0x4C) = func_ov008_020c5998(&sp0, arg1);
    M2C_FIELD(temp_r0, s16 *, 0x28) = arg2;
    return temp_r0;
}
