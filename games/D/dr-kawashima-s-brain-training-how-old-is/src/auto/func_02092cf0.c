/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02092d50();
void func_02092cf0(s32 arg0, s32 arg1) {
    if ((func_02092d50(arg0 + 8, arg1) == 0) && (func_02092d50(arg0 + 0x10, arg1) == 0) &&
        (func_02092d50(arg0 + 0x18, arg1) == 0)) {
        return;
    }
    *(M2C_UNK *) arg0 = (s32) (*(M2C_UNK *) arg0 | 0x10);
}
