/* compiler: 2.0/sp1p6 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_0200fe80();                      /* extern */
M2C_UNK func_0200fe98();                      /* extern */
M2C_UNK func_02011cfc(); /* extern */
s32 func_ov002_020ec490();             /* extern */
extern s32 data_020a78dc;

s32 func_02011dc4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0xE4);
    if ((temp_r2 == 0) || (temp_r2 != arg1)) {
        func_02011cfc(arg0, arg1, 1, 1, 1, 0, 1, 0);
        return 0;
    }
    if ((arg3 != 1) && (func_ov002_020ec490(data_020a78dc, temp_r2, 0) == 0)) {
        func_0200fe98(arg0);
        func_0200fe80(arg0);
        return 0;
    }
    if (((u32) (M2C_FIELD(arg0, u8 *, 0xC) << 0x1A) >> 0x1F) == 0) {
        func_0200fe98(arg0);
        func_0200fe80(arg0);
        return 0;
    }
    return 1;
}
