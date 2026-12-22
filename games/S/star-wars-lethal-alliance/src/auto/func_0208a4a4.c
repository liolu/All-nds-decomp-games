#include "m2c.h"

M2C_UNK func_0208a4c0();                            /* extern */

void func_0208a4a4(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg1, u16 *, 0xC);
    M2C_FIELD(arg0, s32 *, 4) = 0x20;
    func_0208a4c0();
}
