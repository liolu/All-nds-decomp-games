#include "m2c.h"

M2C_UNK func_02006364();    /* extern */
extern M2C_UNK data_020672a4;
extern M2C_UNK data_0206c008;

void func_02039404(void *arg0, s8 arg1) {
    func_02006364(&data_0206c008, &data_020672a4, arg1);
    M2C_FIELD(arg0, s8 *, 0x4D) = arg1;
    M2C_FIELD(arg0, s8 *, 0x50) = 1;
}
