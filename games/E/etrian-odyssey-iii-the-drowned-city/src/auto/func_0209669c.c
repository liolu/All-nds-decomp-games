/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02029db8();            /* extern */
M2C_UNK func_02029e44();           /* extern */
s32 func_0209f1f0();                         /* extern */

void func_0209669c(void *arg0) {
    u16 temp_r0;
    u16 temp_r0_2;

    if (M2C_FIELD(arg0, s32 *, 0x10) == 4) {
        func_02029e44(1, M2C_FIELD(arg0, u16 *, 0x66) - 8, M2C_FIELD(arg0, u16 *, 0x68) - 0xA);
        if (func_0209f1f0(0) != 1) {
            return;
        }
        func_02029e44(0, M2C_FIELD(arg0, u16 *, 0x66) - 8, M2C_FIELD(arg0, u16 *, 0x68) - 0xA);
        return;
    }
    temp_r0 = M2C_FIELD(arg0, u16 *, 0x66);
    if (((u32) temp_r0 >= 0xDU) && ((u32) temp_r0 < 0xC1U)) {
        temp_r0_2 = M2C_FIELD(arg0, u16 *, 0x68);
        if (((u32) temp_r0_2 >= 0xDU) && ((u32) temp_r0_2 < 0xC1U)) {
            func_02029db8(1, 1);
            func_02029e44(1, M2C_FIELD(arg0, u16 *, 0x66), M2C_FIELD(arg0, u16 *, 0x68) - 0xF);
            return;
        }
    }
    func_02029db8(1, 0);
}
