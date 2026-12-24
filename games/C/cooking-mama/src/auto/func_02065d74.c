/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0202bda4();                      /* extern */
M2C_UNK func_0202c03c();             /* extern */
void *func_0202f368();                              /* extern */
M2C_UNK func_0206ce88();                            /* extern */

void func_02065d74(void) {
    s32 temp_r3;
    void *temp_r0;

    temp_r0                         = func_0202f368();
    M2C_FIELD(temp_r0, u16 *, 0x46) = (u16) (M2C_FIELD(temp_r0, u16 *, 0x46) + 1);
    if (M2C_FIELD(temp_r0, u16 *, 0x40) == 0) {
        if (M2C_FIELD(temp_r0, u16 *, 0x46) == 0x1E) {
            M2C_FIELD(temp_r0, u16 *, 0x46) = 0U;
            M2C_FIELD(temp_r0, u16 *, 0x40) = 1U;
        }
        return;
    }
    temp_r3                                                = M2C_FIELD(temp_r0, u16 *, 0x46) * 0x98;
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x30), s16 *, 6) = (s16) (0x88 - (temp_r3 / 30));
    if (M2C_FIELD(temp_r0, u16 *, 0x46) != 0x1E) {
        return;
    }
    func_0206ce88();
    M2C_FIELD(temp_r0, u16 *, 0x46) = 0U;
    M2C_FIELD(temp_r0, u16 *, 0x40) = 0U;
    func_0202bda4(M2C_FIELD(temp_r0, void **, 0x30));
    func_0202c03c(M2C_FIELD(temp_r0, void **, 0x30), 0);
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x30), s16 *, 0x1A) = 0;
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x30), s16 *, 6)    = 0x88;
    func_0202bda4(M2C_FIELD(temp_r0, void **, 0x34), 136);
    func_0202c03c(M2C_FIELD(temp_r0, void **, 0x34), 4);
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x34), s16 *, 0x1A) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x38)                           = (s32) (M2C_FIELD(temp_r0, s32 *, 0x38) + 1);
    if ((s32) M2C_FIELD(temp_r0, s32 *, 0x38) < 5) {
        M2C_FIELD(temp_r0, s32 *, 0x3C) = 0;
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0x3C) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x3C) + 1);
}
