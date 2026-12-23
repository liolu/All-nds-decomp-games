#include "m2c.h"

M2C_UNK func_02052f14();           /* extern */
s32 func_02053190();                             /* extern */
extern void *data_020b8b98;

void func_ov002_020ef6a0(void *arg0) {
    s32 temp_r5;
    s32 temp_r6;

    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        temp_r5 = M2C_FIELD(arg0, s32 *, 0x1C);
        if (temp_r5 != 0) {
            temp_r6                      = M2C_FIELD(arg0, s32 *, 0x20) + (M2C_FIELD(data_020b8b98, u16 *, 0x6C) << 0xC);
            M2C_FIELD(arg0, s32 *, 0x20) = temp_r6;
            if (func_02053190(temp_r5) < temp_r6) {
                M2C_FIELD(arg0, s16 *, 0x24) = 1;
                return;
            }
            func_02052f14(temp_r5, temp_r6, 0);
        }
    }
}
