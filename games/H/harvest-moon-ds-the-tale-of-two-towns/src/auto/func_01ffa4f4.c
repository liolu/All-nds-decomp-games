/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ffa30c();                            /* extern */

void func_01ffa4f4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_01ffa30c();
    M2C_FIELD(arg0, s32 *, 0x24) = arg2;
    M2C_FIELD(arg0, s32 *, 0x20) = arg3;
}
