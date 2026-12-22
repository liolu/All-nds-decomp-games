#include "m2c.h"

M2C_UNK func_01ff9dec();              /* extern */
M2C_UNK func_020b8d04();                         /* extern */
extern M2C_UNK data_020e1b78;

void func_020b8a08(void *arg0) {
    func_01ff9dec(arg0 + 0x158, &data_020e1b78);
    func_020b8d04(M2C_FIELD(arg0, s32 *, 0x178));
    M2C_FIELD(arg0, s32 *, 0x164) = 0;
    M2C_FIELD(arg0, s8 *, 0x170)  = 0;
    M2C_FIELD(arg0, s32 *, 0x174) = 0x1000;
}
