#include "m2c.h"

M2C_UNK Wireless_EnterScreenMode();                      /* extern */
extern M2C_UNK data_ov121_020f5c8c;
extern M2C_UNK data_ov121_020f6d40;

void Wireless_RefreshSettingsIfDirty(void) {
    u32 temp_r4;

    temp_r4 = M2C_FIELD(&data_ov121_020f6d40, u32 *, 0xA40);
    if (M2C_FIELD(&data_ov121_020f5c8c, s32 *, 8) == 0) {
        return;
    }
    if (temp_r4 <= 0x100U) {
        if (temp_r4 < 0x100U) {
            if (temp_r4 <= 0x40U) {
                if ((temp_r4 < 0x40U) && (temp_r4 != 0x20)) {

                } else {
                    goto block_18;
                }
            } else if (temp_r4 != 0x80) {

            } else {
                goto block_18;
            }
        } else {
            goto block_18;
        }
    } else if (temp_r4 <= 0x800U) {
        if ((temp_r4 < 0x800U) && (temp_r4 != 0x200)) {

        } else {
            goto block_18;
        }
    } else if (temp_r4 <= 0x1000U) {
        if (temp_r4 != 0x1000) {

        } else {
            goto block_18;
        }
    } else if (temp_r4 == 0x2000) {
    block_18:
        M2C_FIELD(&data_ov121_020f6d40, u32 *, 0xA40) = 0x400U;
        Wireless_EnterScreenMode();
        M2C_FIELD(&data_ov121_020f6d40, u32 *, 0xA40) = temp_r4;
    }
    M2C_FIELD(&data_ov121_020f5c8c, s32 *, 8) = 0;
}
