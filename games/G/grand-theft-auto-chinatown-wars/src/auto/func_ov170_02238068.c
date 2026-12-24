/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020110b4(); /* extern */
M2C_UNK func_ov170_022380b4();                /* extern */
extern M2C_UNK data_021818e4;

void func_ov170_02238068(void *arg0) {
    func_020110b4(&data_021818e4, 0x13F, 0x14, 4, 2, 0, 0);
    M2C_FIELD(arg0, s32 *, 0xA4) = 3;
    M2C_FIELD(arg0, s8 *, 0xDF)  = 1;
    func_ov170_022380b4(arg0);
    M2C_FIELD(arg0, s32 *, 0x1F4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1F8) = 0;
}
