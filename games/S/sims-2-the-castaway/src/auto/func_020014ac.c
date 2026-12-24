#include "m2c.h"

M2C_UNK func_02007d94(M2C_UNK *);                   /* extern */
s32 func_0206bc80();                                /* extern */
M2C_UNK func_0206e9a0(s32, s32, M2C_UNK);           /* extern */
extern M2C_UNK data_020c46f0;

void func_020014ac(void *arg0) {
    func_02007d94(&data_020c46f0);
    func_0206e9a0(func_0206bc80(), M2C_FIELD(arg0, s32 *, 0x34), 1);
}
