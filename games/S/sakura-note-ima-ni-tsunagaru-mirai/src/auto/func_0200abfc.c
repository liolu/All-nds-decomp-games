#include "m2c.h"

M2C_UNK func_0200aad0();                   /* extern */
extern M2C_UNK data_020a5e24;

void func_0200abfc(void) {
    *(s32 *) 0x04000000 &= ~0x80000000;
    func_0200aad0(&data_020a5e24);
}
