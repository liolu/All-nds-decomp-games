/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201d9f0();                   /* extern */
extern M2C_UNK data_02064d60;

void func_0201daa0(void) {
    *(s32 *) 0x04001000 &= 0x7FFFFFFF;
    func_0201d9f0(&data_02064d60);
}
