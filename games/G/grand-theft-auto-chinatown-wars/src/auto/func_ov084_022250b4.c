/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004c58();                   /* extern */
M2C_UNK func_02016cf0();           /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_ov084_02225110(); /* extern */
M2C_UNK func_ov084_02225180();                /* extern */
extern M2C_UNK data_ov000_02217e78;
extern M2C_UNK data_ov084_02225638;
extern M2C_UNK data_ov084_02226040;
extern M2C_UNK data_ov084_02226048;

void func_ov084_022250b4(void *arg0) {
    s32 sp0[3];

    func_02016cf0(arg0, &data_ov084_02226048);
    func_02004c58(&data_ov084_02226040);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0x1D;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s8 *, 0x3B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s8 *, 0x31)  = 0;
    func_020a3818(sp0, &data_ov084_02225638);
    func_ov084_02225110(&data_ov000_02217e78, sp0, 0x10E);
    func_ov084_02225180(arg0);
}
