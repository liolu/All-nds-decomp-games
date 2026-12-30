#include "m2c.h"

M2C_UNK func_0209c028(); /* extern */
M2C_UNK func_0209c044();                    /* extern */
M2C_UNK func_0209c4e8();                      /* extern */
M2C_UNK func_0209c69c();                         /* extern */
extern M2C_UNK data_020f7ed8;
extern M2C_UNK data_020f7ef8;

void func_02066a18(void *arg0) {
    func_0209c69c(arg0 + 0x2C);
    func_0209c028(arg0 + 4, &data_020f7ef8, 2, 4);
    func_0209c044(arg0 + 4, M2C_FIELD(&data_020f7ed8, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    func_0209c69c(arg0 + 4);
    func_0209c4e8(arg0 + 4);
}
