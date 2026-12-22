#include "m2c.h"

M2C_UNK func_020680fc();                   /* extern */
extern M2C_UNK data_022b82b0;

void func_0206808c(void) {
    *(s32 *) 0x04000000 &= ~0x80000000;
    func_020680fc(&data_022b82b0);
}
