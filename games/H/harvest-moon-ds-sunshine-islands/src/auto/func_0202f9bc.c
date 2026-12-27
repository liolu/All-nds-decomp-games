#include "m2c.h"

M2C_UNK func_02028ae8();              /* extern */
M2C_UNK func_0202f888();                            /* extern */
extern M2C_UNK data_020bc5ac;
extern s8 data_020f56d8;
extern M2C_UNK data_020f572c;

void func_0202f9bc(void) {
    func_02028ae8(&data_020f572c, M2C_FIELD(&data_020bc5ac, s32 *, 4));
    func_0202f888();
    data_020f56d8 = 0;
}
