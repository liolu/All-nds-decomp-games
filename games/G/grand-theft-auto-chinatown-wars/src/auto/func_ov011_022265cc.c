/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a22f4();                             /* extern */

void func_ov011_022265cc(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xC) =
        (s32) (((0xFFFFE000U >> 0x13) & (u16) (func_020a22f4(arg1) + 0xDD4)) | (M2C_FIELD(arg0, s32 *, 0xC) & 0xFFFFE000));
    M2C_FIELD(arg0, s32 *, 0xC) =
        (s32) (((u32) ((u16) (func_020a22f4(arg1 + 4) + 0x9D8) << 0x13) >> 6) | (0xFC001FFF & M2C_FIELD(arg0, s32 *, 0xC)));
}
