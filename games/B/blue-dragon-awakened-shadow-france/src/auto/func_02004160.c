#include "m2c.h"

M2C_UNK func_02004058();                   /* extern */
extern M2C_UNK data_021018bc;

void func_02004160(void) {
    *(s32 *) 0x04001000 &= ~0x80000000;
    func_02004058(&data_021018bc);
}
