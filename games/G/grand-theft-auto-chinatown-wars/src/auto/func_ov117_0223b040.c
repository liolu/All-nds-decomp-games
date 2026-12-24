/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c3dc();                    /* extern */
s32 func_ov117_02235c68();          /* extern */
extern M2C_UNK data_021e11e4;
extern M2C_UNK data_021e1864;
extern M2C_UNK data_021e1884;
extern s32 data_027e02cc;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

void func_ov117_0223b040(void *arg0) {
    void *temp_r0;
    void *temp_r3;

    if (M2C_FIELD(arg0, u8 *, 0xDC3) == 0) {
        M2C_FIELD(arg0, s32 *, 0x498) = (s32) data_027e02cc;
        if ((M2C_FIELD(arg0, u8 *, 0xC5) == 0) && (M2C_FIELD(&data_021e1884, u8 *, 0x18) != 0)) {
            func_0200c3dc(M2C_FIELD(arg0, s32 *, 0x474), func_ov117_02235c68(arg0, M2C_FIELD(arg0, s32 *, 0x90), 0xA));
            M2C_FIELD(arg0, s32 *, 0x48C) = (s32) M2C_FIELD(&data_021e1864, s32 *, 0x10);
            M2C_FIELD(arg0, s32 *, 0x490) = (s32) M2C_FIELD(&data_021e1864, s32 *, 0x14);
            M2C_FIELD(arg0, s32 *, 0x494) = (s32) M2C_FIELD(&data_021e1864, s32 *, 0x18);
            M2C_FIELD(arg0, u8 *, 0xC5)   = 1U;
        } else {
            temp_r0                       = *((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4)));
            temp_r3                       = temp_r0 + 0x30;
            M2C_FIELD(arg0, s32 *, 0x48C) = (s32) M2C_FIELD(temp_r0, s32 *, 0x30);
            M2C_FIELD(arg0, s32 *, 0x490) = (s32) M2C_FIELD(temp_r3, s32 *, 4);
            M2C_FIELD(arg0, s32 *, 0x494) = (s32) M2C_FIELD(temp_r3, s32 *, 8);
            if ((M2C_FIELD(arg0, u8 *, 0xC5) != 0) && (M2C_FIELD(&data_021e1884, u8 *, 0x18) != 0) &&
                (M2C_FIELD(&data_021e1864, s32 *, 0x3C) == 1)) {
                func_0200c3dc(M2C_FIELD(arg0, s32 *, 0x474), func_ov117_02235c68(arg0, M2C_FIELD(arg0, s32 *, 0x90), 0xB));
            } else {
                func_0200c3dc(M2C_FIELD(arg0, s32 *, 0x474), func_ov117_02235c68(arg0, M2C_FIELD(arg0, s32 *, 0x90), 0xA));
            }
            M2C_FIELD(arg0, u8 *, 0xC5) = 0U;
        }
        M2C_FIELD(arg0, s32 *, 0x480) = (s32) (M2C_FIELD(&data_021e11e4, s32 *, 0x48) << 0xC);
        M2C_FIELD(arg0, s32 *, 0x484) = (s32) (M2C_FIELD(&data_021e11e4, s32 *, 0x4C) << 0xC);
    }
}
