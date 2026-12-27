#include "m2c.h"

M2C_UNK func_02017be0();                   /* extern */
extern M2C_UNK data_020e9432;

void func_02017ce8(void) {
    *(s32 *) 0x04000000 &= ~0x40000000;
    func_02017be0(&data_020e9432);
}
