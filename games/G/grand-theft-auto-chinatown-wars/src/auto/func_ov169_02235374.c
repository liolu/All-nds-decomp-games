/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c408();            /* extern */
M2C_UNK func_0200c420();                         /* extern */
M2C_UNK func_0200c4d0();                 /* extern */
M2C_UNK func_ov169_02235538();                      /* extern */
extern M2C_UNK data_0217216c;

void func_ov169_02235374(void *arg0) {
    s32 var_r4;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;

    if (M2C_FIELD(arg0, u8 *, 0xFC) != 0) {
        temp_r0 = M2C_FIELD(arg0, void **, 0x100);
        if (temp_r0 != NULL) {
            var_r4 = 0;
            if (((u32) M2C_FIELD(&data_0217216c, u16 *, 8) > 0x91U) && ((u32) M2C_FIELD(&data_0217216c, u16 *, 8) < 0x100U) &&
                ((u32) M2C_FIELD(&data_0217216c, u16 *, 0xA) > 0x14U) &&
                ((u32) M2C_FIELD(&data_0217216c, u16 *, 0xA) < 0xACU)) {
                var_r4 = 1;
                func_0200c408(temp_r0, 0xB4, 0x13C);
                temp_r0_2                        = M2C_FIELD(arg0, void **, 0x100);
                M2C_FIELD(temp_r0_2, u8 *, 0x12) = (u8) ((M2C_FIELD(temp_r0_2, u8 *, 0x12) & 3) | 0x28);
                M2C_FIELD(arg0, void **, 0x100)  = NULL;
                M2C_FIELD(arg0, s32 *, 0x108)    = 2;
                M2C_FIELD(arg0, s8 *, 0xA1)      = 0;
            }
            if (var_r4 == 0) {
                M2C_FIELD(arg0, u8 *, 0xFC) = 0U;
                func_0200c408(M2C_FIELD(arg0, void **, 0x100), M2C_FIELD(arg0, s16 *, 0x104),
                              M2C_FIELD(arg0, s16 *, 0x106) + 0x100);
                func_0200c4d0(M2C_FIELD(arg0, void **, 0x100), 3);
                temp_r0_3                        = M2C_FIELD(arg0, void **, 0x100);
                M2C_FIELD(temp_r0_3, u8 *, 0x12) = (u8) ((M2C_FIELD(temp_r0_3, u8 *, 0x12) & 3) | 0x30);
                M2C_FIELD(arg0, void **, 0x100)  = NULL;
                M2C_FIELD(arg0, s16 *, 0x104)    = 0;
                M2C_FIELD(arg0, s16 *, 0x106)    = 0;
            }
            M2C_FIELD(arg0, s32 *, 0x114) = 0;
            func_0200c420(M2C_FIELD(arg0, s32 *, 0x110));
            func_ov169_02235538();
        }
    }
}
