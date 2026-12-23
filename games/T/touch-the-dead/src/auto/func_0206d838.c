/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206d4c0();                 /* extern */
M2C_UNK func_0206d4e8();                 /* extern */
M2C_UNK func_0206d5fc();                            /* extern */
M2C_UNK func_0206d774();            /* extern */

void func_0206d838(void *arg0, s32 arg1) {
    func_0206d5fc();
    func_0206d4e8(arg0, arg1);
    func_0206d4c0(arg0, 1);
    func_0206d774(arg0, arg1, M2C_FIELD(arg0, s32 *, 0x24) - 1);
}
