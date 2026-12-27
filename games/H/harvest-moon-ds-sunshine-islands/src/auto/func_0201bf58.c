#include "m2c.h"

M2C_UNK func_0201bf70();                            /* extern */
extern M2C_UNK data_020d2004;

void func_0201bf58(s32 arg0) {
    M2C_FIELD(&data_020d2004, s32 *, 0x10) = arg0;
    func_0201bf70();
}
