/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
s32 func_02016cd0();                          /* extern */
s32 func_020a77c0();                             /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020aab5c();            /* extern */
s32 func_020aac08();                          /* extern */
M2C_UNK func_020b7cc0();                    /* extern */
M2C_UNK func_ov097_0222777c();                /* extern */
M2C_UNK func_ov097_02227fc8();           /* extern */
s32 func_ov097_022280b8();                          /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov097_022282f8(void *arg0) {
    s32 temp_r0;

    if (func_ov097_022280b8() != 0) {
        func_020b7cc0(arg0 + 0x38, 0xFF);
        if (func_020a77c0(arg0 + 0x38) == 0xA) {
            temp_r0                      = M2C_FIELD(arg0, s32 *, 0x4C) - 0x28;
            M2C_FIELD(arg0, s32 *, 0x4C) = temp_r0;
            if (temp_r0 < 0) {
                M2C_FIELD(arg0, s32 *, 0x4C) = 0;
            }
            if (func_020aac08(arg0 + 0x48) != 0) {
                func_020aab5c(arg0 + 0x48, M2C_FIELD(arg0, s32 *, 0x4C), 1);
            }
            func_ov097_02227fc8(arg0, 1);
            M2C_FIELD(arg0, s32 *, 0x2A0) = (s32) M2C_FIELD(arg0, s32 *, 0x29C);
            func_ov097_0222777c(arg0);
            if (func_02016cd0(arg0 + 0x50) != 0) {
                func_02016c80(arg0 + 0x50);
            }
        } else {
            func_020a8364(&data_021ec7a8, 0x4CA, 0, 0xD2, 0, 1, 1, 1);
        }
    }
}
