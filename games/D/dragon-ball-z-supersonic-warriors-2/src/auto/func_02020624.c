#include "m2c.h"

M2C_UNK func_020101c0(void *, u16);                 /* extern */

void func_02020624(void *arg0, s32 arg1) {
    func_020101c0(arg0 + 0x124, (u16) (M2C_FIELD(arg0, u16 *, 0x10A) + (arg1 << 5)));
}
