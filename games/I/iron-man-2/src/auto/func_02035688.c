/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02032f98();                            /* extern */
M2C_UNK func_02165d30();                            /* extern */

void func_02035688(void) {
    func_02165d30();
    func_02032f98();
    *(s32 *) 0x04000600 = 0x1000180000000 | (*(s32 *) 0x04000600 & 0x3FFFFFFF);
}
