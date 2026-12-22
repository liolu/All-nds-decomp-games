/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02091a50();                            /* extern */

void func_02091a28(void *arg0, s32 arg1, s32 arg2, s8 arg3) {
    func_02091a50();
    M2C_FIELD(arg0, s32 *, 8)   = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = arg2;
    M2C_FIELD(arg0, s8 *, 0x14) = arg3;
}
