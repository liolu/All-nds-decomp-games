#include "m2c.h"

M2C_UNK func_0209c028(); /* extern */
M2C_UNK func_0209c044();                    /* extern */
M2C_UNK func_0209c4e8();                      /* extern */
M2C_UNK func_0209c69c();                         /* extern */
extern s32 data_020f9db8;
extern M2C_UNK data_020f9e2c;

void func_0206b110(void *arg0) {
    func_0209c69c(arg0 + 4);
    func_0209c028(arg0 + 4, &data_020f9e2c, 0xA, 4);
    func_0209c044(arg0 + 4, data_020f9db8);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    func_0209c69c(arg0 + 4);
    func_0209c4e8(arg0 + 4);
}
