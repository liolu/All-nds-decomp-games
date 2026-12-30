#include "m2c.h"

M2C_UNK func_0204d98c();                            /* extern */
M2C_UNK func_020d25cc();                /* extern */
extern s32 data_02100ba4;

void func_020509e0(void *arg0, M2C_UNK arg1) {
    func_0204d98c();
    func_020d25cc(arg0 + 0x1054, arg1);
    M2C_FIELD(arg0, s16 *, 0x164) = 1;
    data_02100ba4                 = 0;
}
