/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0210cb78();                   /* extern */
extern M2C_UNK data_02164f60;

void func_0210cce4(void) {
    *(s32 *) 0x04001000 &= 0x7FFFFFFF;
    func_0210cb78(&data_02164f60);
}
