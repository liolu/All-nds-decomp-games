/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0202b1a0();                      /* extern */
s32 func_0202bdf4();                          /* extern */
void *func_0202f368();                              /* extern */

void func_0206ff18(s32 arg0, s32 arg1) {
    s32 temp_r3;
    void *temp_r0;

    temp_r0 = func_0202f368();
    if (M2C_FIELD(temp_r0, s32 *, 0x28) < 0x1C) {
        M2C_FIELD(temp_r0, s32 *, 0x28)                           = (s32) (M2C_FIELD(temp_r0, s32 *, 0x28) + 1);
        temp_r3                                                   = M2C_FIELD(temp_r0, s32 *, 0x28) * 0x1F;
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), s16 *, 0x1A) = (s16) (0x1F - (temp_r3 / 28));
    }
    if (func_0202bdf4(M2C_FIELD(temp_r0, void **, 0x1C)) != 1) {
        return;
    }
    func_0202b1a0(temp_r0 + 0x1C);
    M2C_FIELD(temp_r0, s32 *, 0x10) = 1;
}
