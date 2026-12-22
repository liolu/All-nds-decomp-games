#include "m2c.h"

M2C_UNK func_020640a8(); /* extern */
extern M2C_UNK data_020fce48;
extern M2C_UNK data_020fcec4;
extern M2C_UNK data_020fcecc;

void func_0204a2c8(void *arg0) {
    if (arg0 == NULL) {
        func_020640a8(&data_020fcec4, &data_020fcecc, &data_020fce48, 0x16C);
    }
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    *M2C_FIELD(arg0, s8 **, 4)   = 0;
}
