#include "m2c.h"

M2C_UNK func_02029394();               /* extern */
M2C_UNK func_0202b100();               /* extern */
M2C_UNK func_02086754(); /* extern */
s32 func_02086ad4();                          /* extern */
s32 func_02086ae4();                          /* extern */
void *func_02086bd8();                        /* extern */
s32 func_ov002_0219c6a0();                   /* extern */
s32 func_ov002_0219c6b0();                   /* extern */

void func_ov002_0219c594(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;
    void *temp_r0_2;

    temp_r4 = func_ov002_0219c6a0(arg1);
    func_02086754(arg0, arg1, temp_r4, func_ov002_0219c6b0(arg1), 0xF, 0);
    temp_r5 = func_02086ad4(arg0);
    temp_r0 = func_02086ae4(arg0);
    func_0202b100(M2C_FIELD(arg0, s32 *, 0x40), temp_r5, temp_r0);
    temp_r0_2 = func_02086bd8(arg0);
    if (temp_r0_2 == NULL) {
        return;
    }
    func_02029394(M2C_FIELD(temp_r0_2, s32 *, 4), temp_r5, temp_r0);
}
