#include "m2c.h"

M2C_UNK func_020680fc();                   /* extern */
extern M2C_UNK data_022b82ae;

void func_020680b0(void) {
    *(s32 *) 0x04000000 &= ~0x40000000;
    func_020680fc(&data_022b82ae);
}
