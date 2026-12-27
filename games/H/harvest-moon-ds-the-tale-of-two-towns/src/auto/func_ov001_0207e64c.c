/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_02082438();                      /* extern */
M2C_UNK func_ov001_020f0d14(); /* extern */
extern s8 data_0204fc65;
extern void *data_02052694;
extern s32 data_0205a7b0;

void func_ov001_0207e64c(void *arg0) {
    s32 temp_lr;
    u8 temp_r0;

    temp_r0 = M2C_FIELD(data_02052694, u8 *, 0x62);
    if (temp_r0 != 0) {
        M2C_FIELD(data_02052694, u8 *, 0x62) = (u8) (temp_r0 - 1);
    }
    if (data_0205a7b0 & 7) {
        return;
    }
    temp_lr = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_lr > 0) {
        if (M2C_FIELD(data_02052694, u8 *, 0x62) == 0) {
            return;
        }
        func_ov001_020f0d14(0x12, M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4) - temp_lr, 0, 0xC,
                            (s32) M2C_FIELD(data_02052694, u8 *, 0x34));
        return;
    }
    if (((s32) data_0204fc65 >= 1) && ((s32) data_0204fc65 <= 2) && ((u32) M2C_FIELD(data_02052694, u8 *, 0x34) <= 0xDU)) {
        M2C_FIELD(data_02052694, u8 *, 0x62) = 0xB4U;
    }
    if (M2C_FIELD(data_02052694, u8 *, 0x62) != 0) {
        func_ov001_020f0d14(0x12, M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4), 0, 0xC,
                            (s32) M2C_FIELD(data_02052694, u8 *, 0x34));
        return;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x18) < 0x300) {
        return;
    }
    func_ov001_02082438();
}
