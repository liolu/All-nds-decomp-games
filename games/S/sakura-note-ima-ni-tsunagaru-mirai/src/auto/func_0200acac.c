#include "m2c.h"

M2C_UNK func_0200aad0();                   /* extern */
extern M2C_UNK data_020a5e2a;

void func_0200acac(void) {
    *(s32 *) 0x04001000 &= ~0x40000000;
    func_0200aad0(&data_020a5e2a);
}
