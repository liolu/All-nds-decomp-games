#include "m2c.h"

M2C_UNK func_02027174();                            /* extern */
M2C_UNK func_0202d0c8(s32, M2C_UNK);                /* extern */
M2C_UNK func_02125760(M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK data_022bcf4c;

void func_0202d250(s32 arg0, M2C_UNK arg1) {
    func_02027174(arg0, arg1);
    func_0202d0c8(arg0, arg1);
    func_02125760(&data_022bcf4c, 0, 0, arg0 + 0x258C, 1);
}
