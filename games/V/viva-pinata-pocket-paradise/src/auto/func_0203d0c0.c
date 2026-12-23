/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ffba70(); /* extern */
s32 func_01ffbfdc();                   /* extern */
M2C_UNK func_02076fc8();                      /* extern */
M2C_UNK func_020839b4();                 /* extern */
M2C_UNK func_02083a18();                            /* extern */

void func_0203d0c0(void *arg0) {
    func_02083a18();
    if ((s32) (0x64 - M2C_FIELD(arg0, u16 *, 0xB6)) >= 3) {
        func_020839b4(arg0, (u32) (M2C_FIELD(arg0, s32 *, 0xC8) * 0x10) >> 0x10);
    }
    if (M2C_FIELD(arg0, u8 *, 0xCC) != 0) {
        M2C_FIELD(arg0, s32 *, 0xC8) = func_01ffbfdc(M2C_FIELD(arg0, s32 *, 0xC8), 0, 0x19A);
    }
    if ((M2C_FIELD(arg0, u8 *, 0xCC) != 0) && (M2C_FIELD(arg0, u16 *, 0xB6) == 0)) {
        func_02076fc8(arg0);
    }
    func_01ffba70(arg0, arg0 + 0x2C, 0x28000, 0x28000, 0x28000);
}
