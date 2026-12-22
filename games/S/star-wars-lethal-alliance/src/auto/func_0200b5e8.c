#include "m2c.h"

M2C_UNK func_0200b614();      /* extern */

void func_0200b5e8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s16 *, 8) = (s16) ((M2C_FIELD(arg0, s16 *, 4) * arg1) + M2C_FIELD(arg0, s16 *, 8));
    func_0200b614(arg0 + 8, arg0, arg0 + 2);
}
