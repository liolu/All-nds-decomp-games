/* compiler: 1.2/sp4 */
#include "m2c.h"

void *func_020197fc();                              /* extern */
M2C_UNK func_0202bda4();                      /* extern */
M2C_UNK func_0202c03c();             /* extern */
void *func_0202f368();                              /* extern */
M2C_UNK func_0206ce88();                            /* extern */

void func_0205d184(void) {
    s32 temp_r3;
    void *temp_r0;

    temp_r0                         = func_0202f368();
    M2C_FIELD(temp_r0, u16 *, 0x4E) = (u16) (M2C_FIELD(temp_r0, u16 *, 0x4E) + 1);
    if (M2C_FIELD(temp_r0, u16 *, 0x48) == 0) {
        if (M2C_FIELD(temp_r0, u16 *, 0x4E) == 0x1E) {
            M2C_FIELD(temp_r0, u16 *, 0x4E) = 0U;
            M2C_FIELD(temp_r0, u16 *, 0x48) = 1U;
        }
        return;
    }
    temp_r3                                                = M2C_FIELD(temp_r0, u16 *, 0x4E) * 0xA8;
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x34), s16 *, 6) = (s16) (0x88 - (temp_r3 / 30));
    if (M2C_FIELD(temp_r0, u16 *, 0x4E) != 0x1E) {
        return;
    }
    func_0206ce88();
    M2C_FIELD(temp_r0, u16 *, 0x4E) = 0U;
    M2C_FIELD(temp_r0, u16 *, 0x48) = 0U;
    func_0202bda4(M2C_FIELD(temp_r0, void **, 0x34));
    func_0202c03c(M2C_FIELD(temp_r0, void **, 0x34), 0);
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x34), s16 *, 0x1A) = 0;
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x34), s16 *, 6)    = 0x88;
    func_0202bda4(M2C_FIELD(temp_r0, void **, 0x38), 136);
    func_0202c03c(M2C_FIELD(temp_r0, void **, 0x38), 4);
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x38), s16 *, 0x1A) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x40)                           = (s32) (M2C_FIELD(temp_r0, s32 *, 0x40) + 1);
    if (((s32) M2C_FIELD(temp_r0, s32 *, 0x40) < 5) || (M2C_FIELD(func_020197fc(), s16 *, 0x16) == 4)) {
        M2C_FIELD(temp_r0, s32 *, 0x44) = 0;
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0x44) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x44) + 1);
}
