/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff9028();            /* extern */
s32 func_02006c90();                             /* extern */
M2C_UNK func_0201ba50();                      /* extern */
M2C_UNK func_02076fc8();                      /* extern */
extern M2C_UNK data_020c43e4;

void func_0205d490(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x428) = func_02006c90(M2C_FIELD(arg0, s32 *, 0x130));
    M2C_FIELD(arg0, s32 *, 0x244) = (s32) M2C_FIELD(arg0, s32 *, 0x428);
    func_0201ba50(arg0);
    M2C_FIELD(arg0, s32 *, 0x43C) = 2;
    M2C_FIELD(arg0, s8 *, 0x440)  = 0;
    if (!(0x20 & M2C_FIELD(arg0, u8 *, 0x50))) {
        M2C_FIELD(&data_020c43e4, u8 *, 1) = (u8) (M2C_FIELD(&data_020c43e4, u8 *, 1) + 1);
    }
    func_01ff9028(arg0, 0xC, 1);
    if (M2C_FIELD(&data_020c43e4, u8 *, 0) == 4) {
        func_02076fc8(arg0);
        return;
    }
    M2C_FIELD(&data_020c43e4, u8 *, 0) = (u8) (M2C_FIELD(&data_020c43e4, u8 *, 0) + 1);
}
