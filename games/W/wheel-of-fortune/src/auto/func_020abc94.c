/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020abbe4();                   /* extern */
extern M2C_UNK data_020f2e7e;

void func_020abc94(void) {
    *(s32 *) 0x04001000 &= 0xBFFFFFFF;
    func_020abbe4(&data_020f2e7e);
}
