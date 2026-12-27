#include "m2c.h"

M2C_UNK func_0200b814();                            /* extern */
extern void *data_02164f84;

void func_0200b7f0(s8 arg0, s8 arg1) {
    M2C_FIELD(data_02164f84, s8 *, 0x6C) = arg0;
    M2C_FIELD(data_02164f84, s8 *, 0x6E) = arg1;
    func_0200b814();
}
