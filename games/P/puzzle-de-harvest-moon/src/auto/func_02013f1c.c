#include "m2c.h"

M2C_UNK func_02006364();   /* extern */
extern M2C_UNK data_020620f4;
extern M2C_UNK data_0206c008;

void func_02013f1c(void *arg0, s32 arg1) {
    func_02006364(&data_0206c008, &data_020620f4, arg1);
    M2C_FIELD(arg0, s32 *, 0x8C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s8 *, 0x9B)  = 1;
}
