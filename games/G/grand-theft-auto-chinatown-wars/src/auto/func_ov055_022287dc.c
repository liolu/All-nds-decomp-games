/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_ov055_02228818();                /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov055_022287dc(void *arg0) {
    func_020a854c(&data_021ec7a8, 0x4C2, 0, 0xD2, 0, 1);
    M2C_FIELD(arg0, s8 *, 0x4E88)  = 1;
    M2C_FIELD(arg0, s32 *, 0x4E8C) = 0;
    func_ov055_02228818(arg0);
}
