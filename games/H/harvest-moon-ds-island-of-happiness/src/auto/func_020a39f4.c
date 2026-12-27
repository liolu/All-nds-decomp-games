#include "m2c.h"

M2C_UNK func_0203eb0c();                     /* extern */

void func_020a39f4(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x20) == 0) {
        return;
    }
    func_0203eb0c(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, u8 *, 0x21));
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, u8 *, 0x20)  = 0U;
}
