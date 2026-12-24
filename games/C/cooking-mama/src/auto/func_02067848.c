/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0202b1a0();                      /* extern */
void *func_0202f368();                              /* extern */

void func_02067848(void) {
    s32 temp_r2;
    s32 temp_r3;
    void *temp_r0;

    temp_r0                         = func_0202f368();
    M2C_FIELD(temp_r0, s32 *, 0x28) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x28) + 1);
    if (M2C_FIELD(temp_r0, s32 *, 0x24) == 0) {
        if (M2C_FIELD(temp_r0, s32 *, 0x28) == 0x1E) {
            M2C_FIELD(temp_r0, s32 *, 0x28) = 0;
            M2C_FIELD(temp_r0, s32 *, 0x24) = 1;
        }
        return;
    }
    temp_r2                                                   = M2C_FIELD(temp_r0, s32 *, 0x28);
    temp_r3                                                   = temp_r2 * 0x10;
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), s16 *, 0x1A) = (s16) (0x10 - (temp_r3 / 30));
    if (M2C_FIELD(temp_r0, s32 *, 0x28) != 0x1E) {
        return;
    }
    func_0202b1a0(temp_r0 + 0x1C);
    M2C_FIELD(temp_r0, s32 *, 0x10) = 1;
}
