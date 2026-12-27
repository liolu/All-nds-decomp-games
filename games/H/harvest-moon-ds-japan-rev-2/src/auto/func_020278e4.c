#include "m2c.h"

M2C_UNK func_02022930();                            /* extern */
M2C_UNK func_02027938(s32, M2C_UNK);                /* extern */
M2C_UNK func_0212f2ac(M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK data_022be514;

void func_020278e4(s32 arg0, M2C_UNK arg1) {
    func_02022930(arg0, arg1);
    func_02027938(arg0, arg1);
    func_0212f2ac(&data_022be514, 0, 0, arg0 + 0x258C, 1);
}
