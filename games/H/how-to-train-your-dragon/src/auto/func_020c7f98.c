/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020c7e4c();                   /* extern */
extern M2C_UNK data_0210fb92;

void func_020c7f98(void) {
    *(s32 *) 0x04001000 &= 0xBFFFFFFF;
    func_020c7e4c(&data_0210fb92);
}
