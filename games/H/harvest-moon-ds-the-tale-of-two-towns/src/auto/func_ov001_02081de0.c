/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_0212fd9c();               /* extern */
M2C_UNK func_ov001_0212fdbc();               /* extern */
extern void *data_02052694;

void func_ov001_02081de0(u16 *arg0) {
    s32 temp_r0_3;
    s8 temp_r0_4;
    u16 temp_r0_2;
    u32 temp_r0;

    temp_r0 = (u32) (*arg0 << 0x10) >> 0x17;
    if ((temp_r0 >= 0x38U) && (temp_r0 <= 0x3FU)) {
        temp_r0_2 = M2C_FIELD(data_02052694, u16 *, 0x5C);
        if ((temp_r0_2 != 0x11) && (temp_r0_2 != 0x12)) {
            func_ov001_0212fd9c(0x37);
            temp_r0_3 = M2C_FIELD(data_02052694, s32 *, 0x18);
            if (temp_r0_3 > 0) {
                M2C_FIELD(data_02052694, s32 *, 0x18) = (s32) (temp_r0_3 - 0x20);
                temp_r0_4                             = M2C_FIELD(data_02052694, s8 *, 0x1C);
                if ((s32) temp_r0_4 < 3) {
                    return;
                }
                if ((s32) temp_r0_4 > 5) {
                    return;
                }
                M2C_FIELD(data_02052694, u16 *, 0x5C) = 0x11U;
                M2C_FIELD(data_02052694, s32 *, 0x18) = 0x40;
                return;
            }
            M2C_FIELD(data_02052694, u16 *, 0x5C) = 0x11U;
            M2C_FIELD(data_02052694, s32 *, 0x18) = 0x40;
            return;
        }
        return;
    }
    func_ov001_0212fdbc(0x37);
}
