/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020452a0();                            /* extern */
M2C_UNK func_0204ff80();                            /* extern */

void func_02052198(void) {
    func_020452a0();
    func_0204ff80();
    *(s32 *) 0x04000600 = 0x1000180000000 | (*(s32 *) 0x04000600 & 0x3FFFFFFF);
}
