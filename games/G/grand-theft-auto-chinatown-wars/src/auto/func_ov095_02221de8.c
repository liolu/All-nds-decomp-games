/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
s32 func_020b40f4();                          /* extern */
s32 func_020b4410();             /* extern */
M2C_UNK func_ov095_02221cbc();                /* extern */
extern M2C_UNK data_021ebfe8;

void func_ov095_02221de8(void *arg0) {
    func_020af454();
    M2C_FIELD(arg0, s32 *, 0xA4) = func_020b40f4(arg0 + 0xC0);
    M2C_FIELD(arg0, s32 *, 0xA8) = func_020b40f4(arg0 + 0x8C);
    M2C_FIELD(arg0, s32 *, 0xB4) = func_020b4410(&data_021ebfe8, 0x199, 0x7F);
    func_ov095_02221cbc(arg0);
}
