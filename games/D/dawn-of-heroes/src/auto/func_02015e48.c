/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001cb8();                 /* extern */
s32 func_0205ad50();                        /* extern */
extern s32 data_ov000_020f0690;
extern M2C_UNK func_02015ecc;

void func_02015e48(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r0;

    if ((M2C_FIELD(arg0, u8 *, 0x12) != 0) && (data_ov000_020f0690 != 1) && (arg1 != M2C_FIELD(arg0, s32 *, 0x28))) {
        M2C_FIELD(arg0, s32 *, 0x3C) = 0xC;
        if (M2C_FIELD(arg0, s32 *, 0x20) == arg1) {
            M2C_FIELD(arg0, s32 *, 0x38) = 0;
            M2C_FIELD(arg0, s32 *, 0x3C) = 0;
            M2C_FIELD(arg0, s32 *, 0x30) = 0;
            M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(arg0, s32 *, 0x20);
            M2C_FIELD(arg0, s32 *, 0x2C) = 0;
            M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(arg0, s32 *, 0x20);
            return;
        }
        if (arg1 != M2C_FIELD(arg0, s32 *, 0x28)) {
            M2C_FIELD(arg0, s32 *, 0x28)      = arg1;
            temp_r0                           = M2C_FIELD(arg0, s32 *, 0x20);
            M2C_FIELD(arg0, s32 *, 0x24)      = temp_r0;
            M2C_FIELD(arg0, s32 *, 0x2C)      = (s32) (arg1 - temp_r0);
            M2C_FIELD(arg0, s32 *, 0x30)      = 0;
            M2C_FIELD(arg0, M2C_UNK **, 0x40) = &func_02015ecc;
            M2C_FIELD(arg0, s32 *, 0x38)      = 1;
            if (M2C_FIELD(arg0, s32 *, 0x3C) == 0) {
                var_r0 = M2C_FIELD(arg0, s32 *, 0x2C);
                if (var_r0 < 0) {
                    var_r0 = 0 - var_r0;
                }
                M2C_FIELD(arg0, s32 *, 0x3C) = func_0205ad50(var_r0, M2C_FIELD(arg0, s32 *, 0x34));
            }
            if (M2C_FIELD(arg0, s32 *, 0x3C) == 0) {
                func_02001cb8(arg0 + 0x20, arg1);
            }
        }
    }
}
