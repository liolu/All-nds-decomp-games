#include "m2c.h"

M2C_UNK func_020bd108();                   /* extern */
extern M2C_UNK data_02274174;

void func_020bd30c(void) {
    *(s32 *) 0x04001000 &= ~0x80000000;
    func_020bd108(&data_02274174);
}
