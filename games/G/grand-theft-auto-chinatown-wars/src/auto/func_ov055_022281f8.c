/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020170a4();                         /* extern */
M2C_UNK func_02018054(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_ov055_022281a0();                   /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov055_0222bfb8;
extern M2C_UNK data_ov055_0222c04c;

void func_ov055_022281f8(s32 arg0) {
    s32 sp10[3];

    func_020170a4(0);
    func_020a8364(&data_021ec7a8, 0x4D4, 0, 0xD2, 0, 1, 1, 1);
    func_020a3818(sp10, &data_ov055_0222c04c);
    func_02018054(arg0 + 0x4E44, sp10, &data_ov055_0222bfb8, 2, 7, 0);
    func_ov055_022281a0(arg0);
}
