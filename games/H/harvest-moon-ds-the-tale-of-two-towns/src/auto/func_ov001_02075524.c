/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_02072bc4();                        /* extern */
M2C_UNK func_ov001_0211961c();               /* extern */
extern void *data_02052694;

void func_ov001_02075524(void) {
    s32 temp_r1;
    s32 temp_r2;
    u8 temp_r0;
    void *temp_r5;

    temp_r5 = data_02052694;
    if (M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x4C), u8 *, 0x1B) != 4) {
        return;
    }
    if (func_ov001_02072bc4(M2C_FIELD(temp_r5, u8 *, 0x61)) == 0) {
        return;
    }
    temp_r0 = M2C_FIELD(data_02052694, u8 *, 0x34);
    if ((temp_r0 != 0x13) && (temp_r0 != 0x27)) {
        return;
    }
    temp_r1 = (s32) M2C_FIELD(temp_r5, s32 *, 0) >> 8;
    temp_r2 = (s32) M2C_FIELD(temp_r5, s32 *, 4) >> 8;
    if ((temp_r1 >= 0x12C) && (temp_r2 >= 0x132)) {
        if (temp_r1 <= 0x170) {
            return;
        }
        goto block_13;
    }
block_13:
    if (temp_r2 >= 0x1A0) {
        return;
    }
    func_ov001_0211961c(2);
}
