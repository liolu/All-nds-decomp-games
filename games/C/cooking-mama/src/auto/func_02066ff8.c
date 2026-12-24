/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
void func_0206ce88();
void func_0206dd6c();
void *func_020197fc();                              /* extern */
M2C_UNK func_0202c03c();             /* extern */
extern M2C_UNK data_0207c53c;

void func_02066ff8(void) {
    void *temp_r0_3;
    void *temp_r0;
    s32 temp_r2;
    s32 temp_r4;
    s32 temp_r3;
    s32 temp_r0_2;

    temp_r0 = (void *) func_0202f368();
    M2C_FIELD(temp_r0, s32 *, 0x3C) += 1;
    temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 0x3C);
    if (temp_r0_2 < 0x14) {
        return;
    }
    temp_r4 = temp_r0_2 - 0x14;
    if (temp_r4 <= 0x3C) {
        if (temp_r4 == 0x1E) {
            func_0206ce88();
            M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x20), s16 *, 6)    = 0x40;
            M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x20), s16 *, 8)    = 0x62;
            M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x20), s16 *, 0x1A) = 0;
            func_0202c03c(M2C_FIELD(temp_r0, void **, 0x20), 3);
        }
        temp_r2   = temp_r4 << 0xF;
        temp_r0_3 = M2C_FIELD(temp_r0, void **, 0x1C);
        temp_r3 =
            (M2C_FIELD(temp_r0_3, u16 *, 0x14) + 8) * *(s16 *) ((s8 *) &data_0207c53c + (((s32) (temp_r2 / 60) >> 4) * 4));
        M2C_FIELD(temp_r0_3, s16 *, 6)                         = (s16) (0x40 - (((s32) temp_r3 / 4096)));
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x20), s16 *, 6) = (s16) M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), s16 *, 6);
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0x38) += 1;
    M2C_FIELD(temp_r0, s32 *, 0x24) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x3C) = (s32) M2C_FIELD(temp_r0, s32 *, 0x24);
    M2C_FIELD(temp_r0, s32 *, 0x28) = (s32) M2C_FIELD(temp_r0, s32 *, 0x3C);
    if ((M2C_FIELD(func_020197fc(), s16 *, 0x16) != 4) && ((s32) M2C_FIELD(temp_r0, s32 *, 0x38) >= 0xA)) {
        return;
    }
    func_0206dd6c(0xB8, 0x60);
}
