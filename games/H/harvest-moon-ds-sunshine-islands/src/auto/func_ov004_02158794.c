#include "m2c.h"

M2C_UNK func_ov004_021587cc();                      /* extern */

void func_ov004_02158794(void **arg0, s32 *arg1, s32 *arg2) {
    func_ov004_021587cc();
    *arg1 = (s32) M2C_FIELD(*arg0, s32 *, 0xC) >> 0xC;
    *arg2 = (s32) M2C_FIELD(*arg0, s32 *, 0x10) >> 0xC;
}
