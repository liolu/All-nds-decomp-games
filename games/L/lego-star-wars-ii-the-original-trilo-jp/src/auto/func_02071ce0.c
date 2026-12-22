/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02052de4(); /* extern */

void func_02071ce0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xA4) = arg1;
    if (arg1 != 3) {
        return;
    }
    func_02052de4(arg0 + 0x28, 0, 4, 0x20, 0xD, 0);
}
