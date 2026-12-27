#include "m2c.h"

M2C_UNK func_02017be0();                   /* extern */
extern M2C_UNK data_020e9434;

void func_02017d0c(void) {
    *(s32 *) 0x04000000 &= ~0x80000000;
    func_02017be0(&data_020e9434);
}
