#include "m2c.h"

M2C_UNK func_02017ad8();                   /* extern */
extern M2C_UNK data_020e9434;

void func_02017b30(void) {
    *(s32 *) 0x04000000 &= ~0x80000000;
    func_02017ad8(&data_020e9434);
}
