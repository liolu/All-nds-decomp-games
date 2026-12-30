#include "m2c.h"

M2C_UNK func_0204d1c0();                            /* extern */
M2C_UNK func_020d0710();                /* extern */
extern s32 data_020fdbc4;

void func_020501b4(void *arg0, M2C_UNK arg1) {
    func_0204d1c0();
    func_020d0710(arg0 + 0x1054, arg1);
    M2C_FIELD(arg0, s16 *, 0x164) = 1;
    data_020fdbc4                 = 0;
}
