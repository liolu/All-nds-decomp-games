#include "m2c.h"

M2C_UNK func_02028b60();                   /* extern */
M2C_UNK func_0202918c();                         /* extern */
M2C_UNK func_0202f9f0();                            /* extern */
extern M2C_UNK data_020f56d8;
extern M2C_UNK data_020f572c;

void func_0202fa60(void) {
    func_02028b60(&data_020f572c);
    func_0202918c(M2C_FIELD(&data_020f56d8, s32 *, 0xC));
    func_0202f9f0();
}
