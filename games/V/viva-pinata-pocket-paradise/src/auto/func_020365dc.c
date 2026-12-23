/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ffba70(); /* extern */
M2C_UNK func_02076fc8();                      /* extern */
M2C_UNK func_020839b4();                 /* extern */
M2C_UNK func_02083a18();                            /* extern */

void func_020365dc(void *arg0) {
    func_02083a18();
    if (((u32) M2C_FIELD(arg0, u16 *, 0xB6) < 0x28U) && (M2C_FIELD(arg0, u8 *, 0xC8) == 0)) {
        func_020839b4(arg0, 1);
        if (M2C_FIELD(arg0, u16 *, 0xB6) == 0x28) {
            M2C_FIELD(arg0, u8 *, 0xC8) = 1U;
        }
    }
    if ((M2C_FIELD(arg0, u8 *, 0xC8) != 0) && (M2C_FIELD(arg0, u16 *, 0xB6) == 0)) {
        func_02076fc8(arg0);
    }
    func_01ffba70(arg0, arg0 + 0x2C, 0x28000, 0x28000, 0x28000);
}
