/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203ddc8();                   /* extern */
extern M2C_UNK data_020c258c;

void func_0203deb4(void) {
    *(s32 *) 0x04000000 &= 0x7FFFFFFF;
    func_0203ddc8(&data_020c258c);
}
