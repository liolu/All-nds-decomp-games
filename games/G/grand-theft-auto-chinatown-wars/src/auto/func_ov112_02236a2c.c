/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0205a228();            /* extern */
s32 func_0205afa4();                     /* extern */
extern M2C_UNK data_021e273c;

void func_ov112_02236a2c(void *arg0, s32 arg1) {
    s32 temp_r0;

    if (M2C_FIELD(&data_021e273c, s32 *, 0x18) == 6) {
        M2C_FIELD(arg0, s32 *, 0xA4C) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0xA4C) != arg1) {
        M2C_FIELD(arg0, s32 *, 0xA4C) = arg1;
        M2C_FIELD(arg0, s8 *, 0xA50)  = 1;
        if (M2C_FIELD(arg0, s32 *, 0xA4C) == 0) {
            M2C_FIELD(arg0, s32 *, 0xA54) = -1;
        }
        temp_r0 = M2C_FIELD(arg0, s32 *, 0xA00);
        if (temp_r0 == 4) {
            M2C_FIELD(arg0, s32 *, 0xA54) = func_0205afa4(arg0 + 0x580, arg1);
            if (arg1 != 0) {
                func_0205a228(arg0 + 0x580, arg1, 0);
            }
        } else if (temp_r0 == 0) {
            M2C_FIELD(arg0, s32 *, 0xA54) = func_0205afa4(arg0 + 0x358, arg1);
            if (arg1 != 0) {
                func_0205a228(arg0 + 0x358, arg1, 0);
                M2C_FIELD(arg0, s8 *, 0xA6C) = 6;
            }
        } else {
            M2C_FIELD(arg0, s32 *, 0xA54) = func_0205afa4(arg0 + 0x46C, arg1);
            if (arg1 != 0) {
                func_0205a228(arg0 + 0x46C, arg1, 0);
            }
        }
    }
}
