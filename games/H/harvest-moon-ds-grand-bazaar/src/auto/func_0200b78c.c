#include "m2c.h"

s32 func_0200b174();                                /* extern */
M2C_UNK func_020bc284();                     /* extern */
extern void *data_02164f84;

void func_0200b78c(s8 arg0) {
    M2C_FIELD(data_02164f84, s8 *, 0x6D) = arg0;
    M2C_FIELD(data_02164f84, s8 *, 0x6C) = 0;
    if (func_0200b174() == 0) {
        func_020bc284(0x0400006C, M2C_FIELD(data_02164f84, s8 *, 0x6D));
        return;
    }
    func_020bc284(0x0400106C, M2C_FIELD(data_02164f84, s8 *, 0x6D));
}
