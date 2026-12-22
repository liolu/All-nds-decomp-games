/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020ab41c();                            /* extern */

void func_020ab4f8(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x64) = arg1;
    M2C_FIELD(arg0, s32 *, 0x68) = arg2;
    func_020ab41c();
}
