/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020c7e4c();                   /* extern */
extern M2C_UNK data_0210fb94;

void func_020c7fb8(void) {
    *(s32 *) 0x04001000 &= 0x7FFFFFFF;
    func_020c7e4c(&data_0210fb94);
}
