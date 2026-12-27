#include "m2c.h"

M2C_UNK func_02006364(); /* extern */
M2C_UNK func_02013f1c();             /* extern */
extern M2C_UNK data_0206210c;
extern M2C_UNK data_0206c008;

void func_02013f58(void *arg0, s16 arg1, s8 arg2) {
    func_02006364(&data_0206c008, &data_0206210c, arg1, arg2);
    M2C_FIELD(arg0, s16 *, 0x41C) = arg1;
    M2C_FIELD(arg0, s8 *, 0xC7C)  = arg2;
    func_02013f1c(arg0, 8);
}
