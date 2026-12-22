#include "m2c.h"

void *func_01ffa42c();                     /* extern */
M2C_UNK func_0207b7a4();                         /* extern */
extern M2C_UNK data_02128adc;

void func_020b654c(s32 arg0) {
    M2C_FIELD(func_01ffa42c(&data_02128adc), s32 *, 0x5C) = arg0;
    func_0207b7a4(arg0);
}
