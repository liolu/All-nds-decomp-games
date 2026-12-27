/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200ca24();                 /* extern */
s32 func_ov001_020670dc();                          /* extern */
M2C_UNK func_ov001_02090fe4();                   /* extern */
s32 func_ov001_02101870();                          /* extern */
s32 func_ov001_0210659c();                          /* extern */
M2C_UNK func_ov001_021068e0();                      /* extern */
M2C_UNK func_ov001_0211c05c(); /* extern */
M2C_UNK func_ov001_0211db2c();                    /* extern */
s32 func_ov001_021391d8();                          /* extern */
extern void *data_02052694;

void func_ov001_02080bd0(void) {
    s32 temp_r0;
    s32 temp_r0_2;

    if (func_ov001_02101870() == 0x2F) {
        return;
    }
    if (func_ov001_021391d8() == 1) {
        return;
    }
    temp_r0 = func_ov001_0210659c();
    if (temp_r0 == 0xFF) {
        temp_r0_2 = func_ov001_020670dc();
        if (temp_r0_2 <= 0) {
            return;
        }
        M2C_FIELD(data_02052694, s16 *, 0x5C) = 0x1B;
        func_0200ca24(data_02052694, temp_r0_2);
        M2C_FIELD(data_02052694, s32 *, 0x70) = (s32) (M2C_FIELD(data_02052694, s32 *, 0x70) | 0x80);
        func_ov001_0211db2c((u8) temp_r0_2);
        func_ov001_02090fe4(temp_r0_2);
        return;
    }
    func_ov001_021068e0();
    func_ov001_0211c05c(data_02052694, 0xC, 1);
    M2C_FIELD(data_02052694, s16 *, 0x5C) = 0x1A;
    func_0200ca24(data_02052694, temp_r0);
    M2C_FIELD(data_02052694, s32 *, 0x70) = (s32) (M2C_FIELD(data_02052694, s32 *, 0x70) | 0x80);
    M2C_FIELD(data_02052694, s32 *, 0x48) = (s32) (M2C_FIELD(data_02052694, s32 *, 0x48) & ~0x08000000);
    func_ov001_0211db2c((u8) temp_r0);
}
