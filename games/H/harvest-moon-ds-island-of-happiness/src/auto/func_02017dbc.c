#include "m2c.h"

M2C_UNK func_02017be0();                   /* extern */
extern M2C_UNK data_020e943a;

void func_02017dbc(void) {
    *(s32 *) 0x04001000 &= ~0x40000000;
    func_02017be0(&data_020e943a);
}
