#include "m2c.h"

M2C_UNK func_020392e0();             /* extern */

void func_02038d14(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) | 0x100);
    func_020392e0(arg0, 0);
    M2C_FIELD(arg0, s32 *, 0x74) = (s32) M2C_FIELD(arg0, s32 *, 0x70);
    M2C_FIELD(arg0, s32 *, 0x70) = 0x12;
}
