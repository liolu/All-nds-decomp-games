#include "m2c.h"

M2C_UNK func_ov004_021587cc();                      /* extern */

void func_ov004_02158740(void **arg0, s32 arg1, s32 arg2) {
    func_ov004_021587cc();
    M2C_FIELD(*arg0, s32 *, 0xC)  = (s32) (arg1 << 0xC);
    M2C_FIELD(*arg0, s32 *, 0x10) = (s32) (arg2 << 0xC);
}
