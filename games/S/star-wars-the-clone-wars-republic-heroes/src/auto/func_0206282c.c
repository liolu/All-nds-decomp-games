/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020545d4();                            /* extern */
M2C_UNK func_02062008();                            /* extern */

void func_0206282c(void) {
    func_020545d4();
    func_02062008();
    *(s32 *) 0x04000600 = 0x1000180000000 | (*(s32 *) 0x04000600 & 0x3FFFFFFF);
}
