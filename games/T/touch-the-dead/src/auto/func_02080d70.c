/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02081174();                            /* extern */
M2C_UNK func_020812e8();                         /* extern */
extern M2C_UNK data_020ce220;

void func_02080d70(s32 arg0) {
    if ((arg0 != 0) && (M2C_FIELD(&data_020ce220, s32 *, 8) != 2) && (M2C_FIELD(&data_020ce220, s32 *, 8) != 2)) {
        M2C_FIELD(&data_020ce220, s32 *, 8) = arg0;
    }
    if ((u32) (arg0 - 1) <= 1U) {
        if (M2C_FIELD(&data_020ce220, M2C_UNK(**)(u16), 0x34) != NULL) {
            M2C_FIELD(&data_020ce220, M2C_UNK(**)(u16), 0x34)(M2C_FIELD(&data_020ce220, u16 *, 6));
            M2C_FIELD(&data_020ce220, M2C_UNK(**)(u16), 0x34) = NULL;
        }
    } else {
        func_02081174();
    }
    if ((u32) (M2C_FIELD(&data_020ce220, s32 *, 8) - 1) <= 1U) {
        func_020812e8(0);
    }
}
