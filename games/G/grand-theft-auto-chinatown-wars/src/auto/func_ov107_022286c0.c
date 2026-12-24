/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov107_022256c4();                          /* extern */
M2C_UNK func_ov107_022267ec();                /* extern */

void func_ov107_022286c0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x1E0) = (s32) (func_ov107_022256c4() + 0xF);
    func_ov107_022267ec(arg0);
}
