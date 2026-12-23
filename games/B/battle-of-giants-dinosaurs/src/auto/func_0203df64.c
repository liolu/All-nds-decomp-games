/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203ddc8();                   /* extern */
extern M2C_UNK data_020c2594;

void func_0203df64(void) {
    *(s32 *) 0x04001000 &= 0x7FFFFFFF;
    func_0203ddc8(&data_020c2594);
}
