/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
s32 func_ov046_02223d38();                    /* extern */

void func_ov046_02223cdc(void *arg0) {
    if ((func_020a74d8(arg0 + 0x2DC) != 0) && (func_020a6f30(arg0 + 0x2DC) == 0)) {
        M2C_FIELD(arg0, s32 *, 0x2D8) = 1;
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x2D4) != 0) {
        M2C_FIELD(arg0, s32 *, 0x2D8) = 2;
        return;
    }
    if (func_ov046_02223d38(arg0 + 0xF0) == 3) {
        M2C_FIELD(arg0, s32 *, 0x2D8) = 3;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x2D8) = 0;
}
