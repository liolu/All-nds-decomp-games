/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0202b1a0();                      /* extern */
M2C_UNK func_0202bfe4();                    /* extern */
void *func_0202f368();                              /* extern */
M2C_UNK func_020678d8();                            /* extern */
extern M2C_UNK data_0207c53c;
extern s32 data_02112ef4;
extern M2C_UNK func_02067848;

void func_02067940(void) {
    s32 temp_r2_2;
    s32 temp_ip_2;
    s32 temp_r2;
    s32 temp_r3;
    s32 temp_r3_2;
    void *temp_lr;
    void *temp_r0;
    void *temp_r0_2;

    temp_r0 = func_0202f368();
    M2C_FIELD(temp_r0, s32 *, 0x28) += 1;
    if (M2C_FIELD(temp_r0, s32 *, 0x28) <= 0x1E) {
        if (M2C_FIELD((data_02112ef4 + (M2C_FIELD(temp_r0, s32 *, 0x24) * 4)), u16 *, 6) == 2) {
            return;
        }
        temp_r2   = M2C_FIELD(temp_r0, s32 *, 0x28) << 0xE;
        temp_r2_2 = *(s16 *) ((s8 *) &data_0207c53c + (((((s32) (temp_r2 / 30) >> 4) * 2) + 1) * 2)) * 0x58;
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), s16 *, 8) = (s16) (0x48 - (((s32) temp_r2_2 / 4096)));
        return;
    }
    if (M2C_FIELD((data_02112ef4 + (M2C_FIELD(temp_r0, s32 *, 0x24) * 4)), u16 *, 4) == 0) {
        temp_lr = M2C_FIELD(temp_r0, void **, 0x20);
        if (M2C_FIELD(temp_lr, s32 *, 0x50) != 1) {
            temp_ip_2 = M2C_FIELD(temp_lr, u32 *, 0x4C);
            func_0202bfe4(M2C_FIELD(temp_lr, s32 *, 0x28), (temp_ip_2 / 240));
        } else {
            temp_r3 = M2C_FIELD(temp_lr, u32 *, 0x4C);
            func_0202bfe4(M2C_FIELD(temp_lr, s32 *, 0x28), (temp_r3 / 240) + 4);
        }
    } else {
        temp_r0_2 = M2C_FIELD(temp_r0, void **, 0x20);
        temp_r3_2 = M2C_FIELD(temp_r0_2, u32 *, 0x4C);
        func_0202bfe4(M2C_FIELD(temp_r0_2, s32 *, 0x28), (temp_r3_2 / 240) + 7);
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x20), s32 *, 0x50) = 1;
    }
    func_0202b1a0(temp_r0 + 0x1C);
    if (M2C_FIELD((data_02112ef4 + (M2C_FIELD(temp_r0, s32 *, 0x24) * 4)), u16 *, 6) != 3) {
        M2C_FIELD(temp_r0, s32 *, 0x10) = 1;
    } else {
        func_020678d8();
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &func_02067848;
        M2C_FIELD(temp_r0, s32 *, 0x24)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x28)   = 0;
    }
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x20), s32 *, 0x44) = 4;
}
