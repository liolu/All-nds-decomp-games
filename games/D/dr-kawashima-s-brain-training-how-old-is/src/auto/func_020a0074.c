/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_020a55d4();
s32 func_020a0074(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r4;

    temp_r4 = (M2C_FIELD(arg0, s32 *, 4) * 0x1C) + (arg0 + 0x7DC);
    if ((s32) (M2C_FIELD(arg0, s32 *, 8) + arg2) > 0x7D0) {
        return -1;
    }
    if (M2C_FIELD(arg0, s32 *, 4) == 0xC8) {
        return -1;
    }
    func_020a55d4(arg0 + 0xC + M2C_FIELD(arg0, s32 *, 8), arg1, arg2);
    M2C_FIELD(temp_r4, s32 *, 0xC)  = (s32) (arg0 + 0xC + M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(temp_r4, s32 *, 8)    = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(temp_r4, s16 *, 0x16) = (s16) arg3;
    M2C_FIELD(temp_r4, s16 *, 0x10) = -1;
    M2C_FIELD(temp_r4, s16 *, 0x14) = -1;
    if ((s32) ((M2C_FIELD(arg0, s32 *, 4) + 1) * M2C_FIELD(arg0, s32 *, 0)) > 0x7D0) {
        return -1;
    }
    M2C_FIELD(temp_r4, s32 *, 4)    = (s32) (arg0 + 0x1DBC + (M2C_FIELD(arg0, s32 *, 4) * M2C_FIELD(arg0, s32 *, 0) * 4));
    M2C_FIELD(temp_r4, s16 *, 0x12) = 0;
    M2C_FIELD(temp_r4, s32 *, 0)    = (s32) (temp_r4 + 0x1C);
    M2C_FIELD(temp_r4, s16 *, 0x18) = (s16) arg2;
    M2C_FIELD(arg0, s32 *, 8)       = (s32) (M2C_FIELD(arg0, s32 *, 8) + arg2);
    M2C_FIELD(arg0, s32 *, 4)       = (s32) (M2C_FIELD(arg0, s32 *, 4) + 1);
    return 0;
}
