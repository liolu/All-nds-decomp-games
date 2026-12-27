/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_0207e768();                   /* extern */
M2C_UNK func_ov001_020e948c();               /* extern */
extern M2C_UNK data_0203d420;
extern void *data_02052694;
extern u8 data_0205a7ad;

void func_ov001_0207dbb0(void) {
    s32 temp_r0_2;
    u16 temp_r0;

    if (data_0205a7ad != 0) {
        return;
    }
    if (M2C_FIELD(&data_0203d420, u16 *, 0x20) == 0) {
        return;
    }
    temp_r0 = M2C_FIELD(data_02052694, u16 *, 0x5C);
    if (((u32) temp_r0 >= 0x61U) && ((u32) temp_r0 <= 0x63U)) {
        return;
    }
    temp_r0_2 = func_ov001_0207e768(0x18);
    if (temp_r0_2 == 0xFFFF) {
        return;
    }
    func_ov001_020e948c(temp_r0_2, (s8) ((u32) (M2C_FIELD(data_02052694, s32 *, 0x70) << 0x12) >> 0x1D));
}
