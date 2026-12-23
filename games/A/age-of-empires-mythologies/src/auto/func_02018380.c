/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004438();          /* extern */
M2C_UNK func_02018324();                            /* extern */

void func_02018380(s32 arg0) {
    func_02018324();
    func_02004438(arg0 + 0x10, 0, 0x64, 8);
}
