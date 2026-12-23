/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020abcd4();                   /* extern */
extern M2C_UNK data_020f2e78;

void func_020abdc0(void) {
    *(s32 *) 0x04000000 &= 0x7FFFFFFF;
    func_020abcd4(&data_020f2e78);
}
