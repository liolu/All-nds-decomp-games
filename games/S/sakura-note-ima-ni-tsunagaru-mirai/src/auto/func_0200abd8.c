#include "m2c.h"

M2C_UNK func_0200aad0();                   /* extern */
extern M2C_UNK data_020a5e22;

void func_0200abd8(void) {
    *(s32 *) 0x04000000 &= ~0x40000000;
    func_0200aad0(&data_020a5e22);
}
