#include "m2c.h"

s32 func_02027f2c();                                /* extern */
M2C_UNK func_0209a11c();              /* extern */
extern M2C_UNK data_02113694;

void func_02027e70(void *arg0) {
    if (func_02027f2c() != 0) {
        return;
    }
    func_0209a11c(&data_02113694, (s16) (M2C_FIELD(arg0, s16 *, 0x28E) - 0x18));
}
