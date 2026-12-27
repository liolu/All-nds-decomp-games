#include "m2c.h"

M2C_UNK func_02017ad8();                   /* extern */
extern M2C_UNK data_020e9432;

void func_02017b0c(void) {
    *(s32 *) 0x04000000 &= ~0x40000000;
    func_02017ad8(&data_020e9432);
}
