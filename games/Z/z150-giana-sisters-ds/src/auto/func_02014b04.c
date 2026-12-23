/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02000b64();                         /* extern */
M2C_UNK func_02014254();                            /* extern */
s32 func_020143a8();                                /* extern */
M2C_UNK func_02014500();    /* extern */
M2C_UNK func_0201bb70();                            /* extern */
extern M2C_UNK data_02063c00;

void func_02014b04(s32 arg0, s32 arg1, s32 arg2) {
    func_02000b64(0x02000BAC);
    func_02014254();
    if (arg0 != (func_020143a8() & arg0)) {
        func_0201bb70();
    }
    func_02014500(&data_02063c00, 1, arg1, arg2);
}
