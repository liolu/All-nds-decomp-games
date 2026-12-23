/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020abcd4();                   /* extern */
extern M2C_UNK data_020f2e80;

void func_020abe40(void) {
    *(s32 *) 0x04001000 &= 0x7FFFFFFF;
    func_020abcd4(&data_020f2e80);
}
