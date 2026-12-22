/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020deed0();                            /* extern */
M2C_UNK func_020df080();                     /* extern */

void func_02000dc0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x6C) != 0) {
        func_020df080(0xA);
        M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x68) == 0) {
        return;
    }
    func_020deed0();
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
}
