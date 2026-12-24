/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02135d74();                    /* extern */
M2C_UNK func_02135d98();                            /* extern */
M2C_UNK func_021416cc();               /* extern */

void func_0213fe60(s32 arg0, s32 arg1, s32 arg2) {
    func_02135d74(arg2, (arg0 + 0x1F) & ~0x1F);
    func_02135d98();
    func_021416cc(arg2, arg0, arg1);
}
