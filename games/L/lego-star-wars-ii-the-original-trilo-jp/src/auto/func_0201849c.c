/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02017fec();                  /* extern */

void func_0201849c(void *arg0, void *arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x1C5) != 0) {
        return;
    }
    if ((M2C_FIELD(arg0, s32 *, 8) & 2) == 2) {
        return;
    }
    if (M2C_FIELD(arg1, s32 *, 0) != 0) {
        return;
    }
    func_02017fec(arg0, M2C_FIELD(arg1, u8 *, 4));
}
