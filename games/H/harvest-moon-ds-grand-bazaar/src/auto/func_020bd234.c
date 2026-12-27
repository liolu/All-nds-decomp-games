#include "m2c.h"

M2C_UNK func_020bd108();                   /* extern */
extern M2C_UNK data_0227416c;

void func_020bd234(void) {
    *(s32 *) 0x04000000 &= ~0x80000000;
    func_020bd108(&data_0227416c);
}
