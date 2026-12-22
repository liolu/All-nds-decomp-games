/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020356d0();                   /* extern */
extern M2C_UNK data_02062c66;

void func_020355c0(void) {
    *(s32 *) 0x04001000 &= ~0x40000000;
    func_020356d0(&data_02062c66);
}
