/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02003208(); /* extern */
M2C_UNK func_0201bae8();                      /* extern */
s32 func_020fb280();                                /* extern */
s32 func_02142590();                /* extern */
extern s32 data_0215e1c4;
extern M2C_UNK data_021715c8;

void func_0201ba68(void *arg0) {
    func_02003208(&data_021715c8, func_020fb280(), arg0 + 4, 0x1B8, 1, 0);
    if ((M2C_FIELD(arg0, u16 *, 0xA4) != 0x19) || (M2C_FIELD(arg0, u16 *, 0xA6) != 0x1B8) ||
        (func_02142590(arg0 + 0xA8, data_0215e1c4, 0x20) != 0)) {
        func_0201bae8(arg0);
    }
}
