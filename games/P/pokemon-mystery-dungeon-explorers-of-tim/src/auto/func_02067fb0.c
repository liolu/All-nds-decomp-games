#include "m2c.h"

M2C_UNK func_020680fc();                   /* extern */
extern M2C_UNK data_022b82b8;

void func_02067fb0(void) {
    *(s32 *) 0x04001000 &= ~0x80000000;
    func_020680fc(&data_022b82b8);
}
