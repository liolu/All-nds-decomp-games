/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020376c8();                 /* extern */
M2C_UNK func_020b4740();              /* extern */
extern M2C_UNK data_021ec68c;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

void func_ov112_02236f48(void *arg0) {
    s32 temp_r4;
    void *temp_r3;

    M2C_FIELD(arg0, s8 *, 0xA18) = 1;
    temp_r3                      = *((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4)));
    temp_r4                      = M2C_FIELD(temp_r3, s32 *, 0xE74) - M2C_FIELD(arg0, s32 *, 0xA24);
    func_020376c8(temp_r3, temp_r4);
    func_020b4740(&data_021ec68c, temp_r4);
}
