/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020356d0();                   /* extern */
extern M2C_UNK data_02062c5e;

void func_02035684(void) {
    *(s32 *) 0x04000000 &= ~0x40000000;
    func_020356d0(&data_02062c5e);
}
