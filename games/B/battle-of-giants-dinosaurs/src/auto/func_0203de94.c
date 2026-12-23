/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203ddc8();                   /* extern */
extern M2C_UNK data_020c258a;

void func_0203de94(void) {
    *(s32 *) 0x04000000 &= 0xBFFFFFFF;
    func_0203ddc8(&data_020c258a);
}
