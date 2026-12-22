/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020b4cf0();                              /* extern */
M2C_UNK func_020b6828();                            /* extern */
M2C_UNK func_020b7fc4();                     /* extern */

void func_020b81d4(void) {
    void *temp_r0;

    temp_r0 = func_020b4cf0();
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0x164) = (s32) M2C_FIELD(temp_r0, s32 *, 0x178);
    M2C_FIELD(temp_r0, s32 *, 0x184) = 1;
    func_020b6828();
    M2C_FIELD(temp_r0, s32 *, 0x17C) = 3;
    func_020b7fc4(1);
}
