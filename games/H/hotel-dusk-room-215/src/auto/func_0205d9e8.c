#include "m2c.h"

M2C_UNK func_0204cfc4();              /* extern */
M2C_UNK func_0204fe28();     /* extern */
M2C_UNK func_0205216c();         /* extern */
M2C_UNK func_0205edfc();                            /* extern */
extern M2C_UNK data_020ff87c;

void func_0205d9e8(void *arg0) {
    func_0205edfc();
    func_0205216c(&data_020ff87c, (s16) (1 - M2C_FIELD(arg0, s16 *, 0x14)), 0x3D4CCCCD);
    func_0204cfc4(&data_020ff87c, 1 - M2C_FIELD(arg0, s16 *, 0x14));
    func_0204fe28(&data_020ff87c, (s16) (1 - M2C_FIELD(arg0, s16 *, 0x14)), 0);
}
