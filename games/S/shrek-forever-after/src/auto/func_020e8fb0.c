/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020e8ee4();                   /* extern */
extern M2C_UNK data_0214d492;

void func_020e8fb0(void) {
    *(s32 *) 0x04000000 &= 0xBFFFFFFF;
    func_020e8ee4(&data_0214d492);
}
