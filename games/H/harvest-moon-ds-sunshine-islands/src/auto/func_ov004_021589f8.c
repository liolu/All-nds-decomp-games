#include "m2c.h"

M2C_UNK func_ov004_02158a40();                      /* extern */

void func_ov004_021589f8(void **arg0, s32 *arg1, s32 *arg2) {
    func_ov004_02158a40();
    *arg1 = (s32) M2C_FIELD(*arg0, s16 *, 0x84);
    *arg2 = (s32) M2C_FIELD(*arg0, s16 *, 0x86);
}
