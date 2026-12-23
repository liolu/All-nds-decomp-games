/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02087298();                   /* extern */
extern M2C_UNK data_020d1e0a;

void func_020872d8(void) {
    *(s32 *) 0x04000000 &= 0xBFFFFFFF;
    func_02087298(&data_020d1e0a);
}
