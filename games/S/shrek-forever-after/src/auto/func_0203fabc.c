/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203d414();                            /* extern */
M2C_UNK func_020e6e2c();                            /* extern */

void func_0203fabc(void) {
    func_020e6e2c();
    func_0203d414();
    *(s32 *) 0x04000600 = 0x1000180000000 | (*(s32 *) 0x04000600 & 0x3FFFFFFF);
}
