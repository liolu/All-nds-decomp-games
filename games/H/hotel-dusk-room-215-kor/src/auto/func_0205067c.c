#include "m2c.h"

M2C_UNK func_0204d620();                            /* extern */
M2C_UNK func_020d0878();                /* extern */
extern s32 data_020fdb04;

void func_0205067c(void *arg0, M2C_UNK arg1) {
    func_0204d620();
    func_020d0878(arg0 + 0x1054, arg1);
    M2C_FIELD(arg0, s16 *, 0x164) = 1;
    data_020fdb04                 = 0;
}
