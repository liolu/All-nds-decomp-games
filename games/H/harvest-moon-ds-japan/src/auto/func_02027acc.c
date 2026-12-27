#include "m2c.h"

M2C_UNK func_02022aec();                            /* extern */
M2C_UNK func_02027b20(s32, M2C_UNK);                /* extern */
M2C_UNK func_02131008(M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK data_022c0114;

void func_02027acc(s32 arg0, M2C_UNK arg1) {
    func_02022aec(arg0, arg1);
    func_02027b20(arg0, arg1);
    func_02131008(&data_022c0114, 0, 0, arg0 + 0x258C, 1);
}
