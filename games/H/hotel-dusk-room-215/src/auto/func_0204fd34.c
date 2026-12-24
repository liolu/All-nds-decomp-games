#include "m2c.h"

M2C_UNK func_0204cd24();                            /* extern */
M2C_UNK func_020d0424();                /* extern */
extern s32 data_020fd6c4;

void func_0204fd34(void *arg0, M2C_UNK arg1) {
    func_0204cd24();
    func_020d0424(arg0 + 0x1054, arg1);
    M2C_FIELD(arg0, s16 *, 0x164) = 1;
    data_020fd6c4                 = 0;
}
