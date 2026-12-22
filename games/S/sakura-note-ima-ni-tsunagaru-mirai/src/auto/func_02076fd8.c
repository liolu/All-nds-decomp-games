#include "m2c.h"

M2C_UNK func_0207cee0();                            /* extern */

void func_02076fd8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x30) == 0) {
        return;
    }
    func_0207cee0();
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
}
