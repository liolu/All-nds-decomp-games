/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020b18f4();                            /* extern */
M2C_UNK func_020b1958();                            /* extern */
s32 func_020b19ac();                                /* extern */
extern void *data_0214a154;

void func_020b1830(void) {
    s32 temp_r0;

    if (M2C_FIELD(data_0214a154, s32 *, 0xAC) == M2C_FIELD(data_0214a154, s32 *, 0xA4)) {
        return;
    }
    if (func_020b19ac() != 0) {
        M2C_FIELD(data_0214a154, s32 *, 0xAC) = (s32) M2C_FIELD(data_0214a154, s32 *, 0xA4);
        if ((s32) M2C_FIELD(data_0214a154, s32 *, 0xA4) < 0) {
            return;
        }
        func_020b18f4();
        return;
    }
    func_020b1958();
    temp_r0 = M2C_FIELD(data_0214a154, s32 *, 0xA4);
    if (temp_r0 < 0) {
        M2C_FIELD(data_0214a154, s32 *, 0xAC) = temp_r0;
    }
}
