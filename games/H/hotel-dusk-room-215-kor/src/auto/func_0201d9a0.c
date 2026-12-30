#include "m2c.h"

M2C_UNK func_0209bf8c(); /* extern */
M2C_UNK func_0209bfa8();                    /* extern */
M2C_UNK func_0209c44c();                         /* extern */
M2C_UNK func_0209c600();                         /* extern */
extern s32 data_020ed1e0;
extern M2C_UNK data_020ed1e4;

void func_0201d9a0(s32 arg0) {
    func_0209c600(arg0 + 4);
    func_0209bf8c(arg0 + 4, &data_020ed1e4, 9, 4);
    func_0209bfa8(arg0 + 4, data_020ed1e0);
    func_0209c600(arg0 + 4);
    func_0209c44c(arg0 + 4);
}
