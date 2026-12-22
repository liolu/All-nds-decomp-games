/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02075798();                            /* extern */

void func_02075f68(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x11C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x120) = arg2;
    func_02075798();
}
