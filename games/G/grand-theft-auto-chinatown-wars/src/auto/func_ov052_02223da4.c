/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a8108(); /* extern */
M2C_UNK func_020aa740();                   /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020bf9f0();         /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov052_02224dd0;

void func_ov052_02223da4(void) {
    s32 sp14[3];
    s32 sp8[3];

    func_020aa740(sp8);
    func_020a3818(sp14, &data_ov052_02224dd0);
    func_020a8108(&data_021ec7a8, sp14, 0, 0x4DF, 0xB, sp8);
    func_020aa800(sp8);
    func_020bf9f0(&data_021ebfe9, 1, 0);
}
