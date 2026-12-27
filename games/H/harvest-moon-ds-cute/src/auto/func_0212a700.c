#include "m2c.h"

M2C_UNK func_0212a684(M2C_UNK *);                   /* extern */
extern M2C_UNK data_022d079a;

void func_0212a700(void) {
    *(s32 *) 0x04001000 &= ~0x40000000;
    func_0212a684(&data_022d079a);
}
