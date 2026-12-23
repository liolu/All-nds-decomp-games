/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8de0();                            /* extern */
M2C_UNK func_01ffba54();                    /* extern */
M2C_UNK func_01ffbaa4();                    /* extern */

void func_0205b0a4(s32 arg0) {
    func_01ff8de0();
    func_01ffba54(arg0, arg0 + 0x100);
    func_01ffbaa4(arg0, arg0 + 0x7C);
}
