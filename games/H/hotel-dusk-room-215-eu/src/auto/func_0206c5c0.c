#include "m2c.h"

M2C_UNK func_0209c028(); /* extern */
M2C_UNK func_0209c044();                    /* extern */
M2C_UNK func_0209c4e8();                         /* extern */
M2C_UNK func_0209c69c();                         /* extern */
M2C_UNK func_0209c7a4();       /* extern */
extern s32 data_020fa198;
extern M2C_UNK data_020fa228;

void func_0206c5c0(s32 arg0) {
    func_0209c028(arg0 + 4, &data_020fa228, 0xA, 5);
    func_0209c044(arg0 + 4, data_020fa198);
    func_0209c7a4(arg0 + 4, 1, 0xFF);
    func_0209c69c(arg0 + 4);
    func_0209c4e8(arg0 + 4);
}
