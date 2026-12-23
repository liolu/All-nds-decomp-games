/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201d9f0();                   /* extern */
extern M2C_UNK data_02064d56;

void func_0201da10(void) {
    *(s32 *) 0x04000000 &= 0xBFFFFFFF;
    func_0201d9f0(&data_02064d56);
}
