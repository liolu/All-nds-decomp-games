#include "m2c.h"

M2C_UNK func_020bd108();                   /* extern */
extern M2C_UNK data_0227416a;

void func_020bd210(void) {
    *(s32 *) 0x04000000 &= ~0x40000000;
    func_020bd108(&data_0227416a);
}
