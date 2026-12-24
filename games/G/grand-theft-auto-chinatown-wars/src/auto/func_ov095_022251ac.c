/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a83f8(); /* extern */
M2C_UNK func_ov095_02224c9c();                /* extern */
M2C_UNK func_ov095_02224ca8();           /* extern */
M2C_UNK func_ov095_02225288();                   /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov095_022251ac(void *arg0, s32 arg1) {
    func_ov095_02225288(arg0 + 0x584);
    M2C_FIELD(arg0, s32 *, 0x30) = arg1;
    M2C_FIELD(arg0, s8 *, 0x1A9) = 1;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x5A0) < 0x3E8) {
        if (M2C_FIELD(arg0, u8 *, 0x5A4) == 0) {
            if (M2C_FIELD(arg0, u8 *, 0x1AE) == 0) {
                func_020a83f8(&data_021ec7a8, 0x4C2, 0, 0xD2, 1, 1, 0);
                M2C_FIELD(arg0, u8 *, 0x1AE) = 1U;
                func_ov095_02224c9c(arg0 + 0x584);
                M2C_FIELD(arg0, s8 *, 0x1AF) = 1;
                func_02016c80(arg0 + 0x5C4);
            }
            if ((M2C_FIELD(arg0, u8 *, 0x3A) == 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x5A0) > 0x2EE)) {
                M2C_FIELD(arg0, u8 *, 0x3A) = 1U;
                func_020a8364(&data_021ec7a8, 0x4E4, 0, 0xD2, 1, 1, 1, 1);
            }
        }
    } else {
        if (M2C_FIELD(arg0, u8 *, 0x5A4) == 0) {
            func_020a8364(&data_021ec7a8, 0x4CE, 0, 0xD2, 1, 1, 1, 1);
        }
        func_ov095_02224ca8(arg0, arg1);
    }
}
