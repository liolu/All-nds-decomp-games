#include "m2c.h"

M2C_UNK func_020961b8();                      /* extern */
M2C_UNK func_0209bfdc(); /* extern */

void func_020962ec(void *arg0) {
    func_0209bfdc(0, 0, M2C_FIELD(arg0, s32 *, 0x4C), 0xC0000321, (s32) M2C_FIELD(arg0, u16 *, 0x48), 0);
    func_020961b8(arg0);
    M2C_FIELD(arg0, M2C_UNK(**)(), 0x44)();
}
