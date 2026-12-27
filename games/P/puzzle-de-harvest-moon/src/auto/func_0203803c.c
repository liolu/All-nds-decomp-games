#include "m2c.h"

M2C_UNK func_02006364();    /* extern */
extern M2C_UNK data_020671ec;
extern M2C_UNK data_0206c008;

void func_0203803c(void *arg0, s8 arg1) {
    func_02006364(&data_0206c008, &data_020671ec, arg1);
    M2C_FIELD(arg0, s8 *, 0x44) = arg1;
    M2C_FIELD(arg0, s8 *, 0x48) = 1;
}
