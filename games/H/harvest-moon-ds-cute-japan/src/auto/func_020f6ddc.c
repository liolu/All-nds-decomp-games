/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0213a9b8();    /* extern */

void func_020f6ddc(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x8A) = (s16) (M2C_FIELD(arg0, s16 *, 0x8A) - 1);
    if ((s32) M2C_FIELD(arg0, s16 *, 0x8A) >= 0) {
        M2C_FIELD(arg0, s8 *, 0x83) = 1;
        return;
    }
    func_0213a9b8(arg0 + 0x20, 0, 0);
    M2C_FIELD(arg0, s8 *, 0x83) = 0;
}
