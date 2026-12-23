/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020c7e4c();                   /* extern */
extern M2C_UNK data_0210fb8a;

void func_020c7f18(void) {
    *(s32 *) 0x04000000 &= 0xBFFFFFFF;
    func_020c7e4c(&data_0210fb8a);
}
