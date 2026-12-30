#include "m2c.h"

M2C_UNK func_02030adc(); /* extern */
M2C_UNK func_0209d8a0();                      /* extern */
M2C_UNK func_0209d8a8();                      /* extern */
M2C_UNK func_0209d8b8();                      /* extern */

void func_02039240(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x3F8) != 0) {
        return;
    }
    func_0209d8a0(arg0 + 0x1B8);
    func_0209d8a8(arg0 + 0x1B8);
    func_0209d8b8(arg0 + 0x1B8);
    func_02030adc(arg0, 0, arg1, 0);
    if (arg1 == 0) {
        M2C_FIELD(arg0, u8 *, 0x3F8) = 1U;
    }
}
