/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011128();         /* extern */
M2C_UNK func_02052f54();         /* extern */
void *func_020caef0();                              /* extern */
s32 func_ov152_022357f0();          /* extern */
extern M2C_UNK data_021818e4;
extern M2C_UNK data_021e1a3c;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

void func_ov152_02235300(void *arg0, void *arg1) {
    s32 temp_r0;
    u32 var_r1;
    u8 temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;
    void *temp_r5;
    void *var_r2;

    temp_r5 = *((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4)));
    temp_r0 = func_ov152_022357f0(arg0, M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, s32 *, 0xC));
    if (temp_r0 != -1) {
        if ((temp_r5 != NULL) && (*M2C_FIELD(temp_r5, s32 **, 0x19C) != 0)) {
            M2C_FIELD(
                *M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xB4) + (M2C_FIELD((arg0 + temp_r0), u8 *, 0x108) * 4)), void ***, 0x14),
                M2C_UNK(**)(), 0x1C)(
                M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xB4) + (M2C_FIELD((arg0 + temp_r0), u8 *, 0x108) * 4)), void ***, 0x14));
            temp_r0_2 = M2C_FIELD(func_020caef0(), u8 *, 0x2C);
            if ((temp_r0_2 != 2) && (temp_r0_2 != 4)) {
                func_02011128(&data_021818e4, 0x1BB, 0x7F);
                return;
            }
        }
        var_r1 = 0;
        var_r2 = arg0;
        do {
            temp_r0_3 = M2C_FIELD(var_r2, void **, 0xC8);
            if (temp_r0_3 != NULL) {
                M2C_FIELD(temp_r0_3, u8 *, 0x12) = (u8) ((M2C_FIELD(temp_r0_3, u8 *, 0x12) & 3) | 0x20);
            }
            var_r1 += 1;
            var_r2 += 4;
        } while (var_r1 < 8U);
        temp_r0_4                        = M2C_FIELD((arg0 + (temp_r0 * 4)), void **, 0xC8);
        M2C_FIELD(temp_r0_4, u8 *, 0x12) = (u8) ((M2C_FIELD(temp_r0_4, u8 *, 0x12) & 3) | 0x1C);
        M2C_FIELD(arg0, s32 *, 0xB8)     = 5;
        func_02052f54(&data_021e1a3c, 1,
                      M2C_FIELD(*M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xB4) + (M2C_FIELD((arg0 + temp_r0), u8 *, 0x108) * 4)),
                                           void ***, 0x14),
                                s32(**)(), 0x1C)(M2C_FIELD(
                          (M2C_FIELD(arg0, s32 *, 0xB4) + (M2C_FIELD((arg0 + temp_r0), u8 *, 0x108) * 4)), void ***, 0x14)));
        func_02011128(&data_021818e4, 0x143, 0x7F);
        return;
    }
    func_02011128(&data_021818e4, 0x143, 0x7F);
}
