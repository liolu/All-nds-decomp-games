#include "m2c.h"

M2C_UNK func_020264b8();                            /* extern */
M2C_UNK func_0202c3f4(s32, M2C_UNK);                /* extern */
M2C_UNK func_02130740(M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK data_022c7b4c;

void func_0202c57c(s32 arg0, M2C_UNK arg1) {
    func_020264b8(arg0, arg1);
    func_0202c3f4(arg0, arg1);
    func_02130740(&data_022c7b4c, 0, 0, arg0 + 0x258C, 1);
}
