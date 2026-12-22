#include "m2c.h"

M2C_UNK func_02004058();                   /* extern */
extern M2C_UNK data_021018ba;

void func_02004138(void) {
    *(s32 *) 0x04001000 &= ~0x40000000;
    func_02004058(&data_021018ba);
}
