/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6c54();               /* extern */
s32 func_020a6f30();                          /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_ov088_02222ff4();                /* extern */
extern M2C_UNK data_021ec67c;

void func_ov088_02222eac(void *arg0) {
    s32 sp0[2];
    s32 temp_r5;

    if ((M2C_FIELD(arg0, u8 *, 0x58) == 0) && (func_020a74d8(arg0 + 0x2C) != 0) && (func_020a6f30(arg0 + 0x2C) != 0)) {
        func_020abcc4(sp0, &data_021ec67c);
        temp_r5 = func_020a6c54(sp0, arg0 + 0x2C);
        func_02016c74(sp0);
        if (temp_r5 != 0) {
            func_ov088_02222ff4(arg0);
        }
    }
}
