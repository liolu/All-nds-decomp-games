/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202aa88();                         /* extern */
M2C_UNK func_0202ab40();                /* extern */

void func_020ba238(void *arg0, M2C_UNK arg1, s32 arg2) {
    func_0202aa88(arg0 + 4);
    func_0202ab40(arg0 + 4, arg1);
    M2C_FIELD(arg0, s32 *, 0x84) = arg2;
}
