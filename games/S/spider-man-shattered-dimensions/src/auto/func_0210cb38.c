/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0210caa8();                   /* extern */
extern M2C_UNK data_02164f5e;

void func_0210cb38(void) {
    *(s32 *) 0x04001000 &= 0xBFFFFFFF;
    func_0210caa8(&data_02164f5e);
}
