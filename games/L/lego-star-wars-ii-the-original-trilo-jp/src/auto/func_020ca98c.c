/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020ca8ac();                   /* extern */
extern M2C_UNK data_021158be;

void func_020ca98c(void) {
    *(s32 *) 0x04001000 &= ~0x40000000;
    func_020ca8ac(&data_021158be);
}
