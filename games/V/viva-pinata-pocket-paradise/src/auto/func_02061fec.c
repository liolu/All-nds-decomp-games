/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff86f4();                    /* extern */
M2C_UNK func_01ff8de0();                            /* extern */
M2C_UNK func_01ffba54();              /* extern */
M2C_UNK func_01ffbaa4();              /* extern */
M2C_UNK func_0201c808();            /* extern */
s32 func_02070c70();                          /* extern */

void func_02061fec(void *arg0) {
    func_01ff8de0();
    func_01ff86f4(arg0 + 0x2C, arg0 + 0x450);
    if (M2C_FIELD(arg0, s32 *, 0x44C) != func_02070c70(arg0 + 0x1AC)) {
        M2C_FIELD(arg0, s32 *, 0x44C) = func_02070c70(arg0 + 0x1AC);
        func_0201c808(arg0, 0x11, 0);
    }
    func_01ffba54(arg0, arg0 + 0x100);
    func_01ffbaa4(arg0, arg0 + 0x7C);
}
