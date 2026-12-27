/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_02075d2c();                      /* extern */
extern void *data_02052694;

void func_ov001_02075940(void *arg0, void *arg1) {
    s16 temp_r1;
    s32 temp_r2;

    if (M2C_FIELD(arg0, u8 *, 0xC) == 1) {
        temp_r2                     = M2C_FIELD(arg1, s32 *, 0xC) - 0x100;
        M2C_FIELD(arg1, s32 *, 0xC) = temp_r2;
        if (temp_r2 <= 0) {
            M2C_FIELD(arg0, u8 *, 0xC) = 5U;
        }
        return;
    }
    temp_r1 = M2C_FIELD(data_02052694, s16 *, 0x5A);
    if ((s32) temp_r1 > 0) {
        M2C_FIELD(data_02052694, s16 *, 0x5A) = (s16) (temp_r1 - 1);
        return;
    }
    M2C_FIELD(data_02052694, s16 *, 0x5C) = 1;
    M2C_FIELD(arg0, u8 *, 0xC)            = 2U;
    func_ov001_02075d2c();
}
