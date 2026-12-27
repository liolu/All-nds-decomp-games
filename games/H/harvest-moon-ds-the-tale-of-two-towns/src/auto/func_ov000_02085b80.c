/* compiler: dsi/1.2 */
#include "m2c.h"

u8 func_0201cbb4();                         /* extern */
M2C_UNK func_02026a88();                         /* extern */
s32 func_02026ab8();                         /* extern */
M2C_UNK func_02029964();                            /* extern */

void func_ov000_02085b80(void *arg0, s32 arg1) {
    s32 temp_r6;
    u8 temp_r0;

    temp_r6 = func_02026ab8(1);
    temp_r0 = func_0201cbb4(M2C_FIELD(arg0, u8 *, 3) + 1, M2C_FIELD(arg0, u16 *, 0));
    if (temp_r0 == M2C_FIELD(arg0, u8 *, 2)) {
        func_02029964();
    }
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 3) * 4)), s32 *, 4) = arg1;
    M2C_FIELD(arg0, u8 *, 3)                                     = temp_r0;
    func_02026a88(temp_r6);
}
