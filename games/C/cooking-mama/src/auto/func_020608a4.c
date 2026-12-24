/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_0202bfe4();
void func_0202bea8();
extern M2C_UNK data_0207c53c;
extern M2C_UNK func_02060778;

void func_020608a4(void) {
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_ip;
    void *temp_r0;
    void *temp_r2_3;

    temp_r0                         = (void *) func_0202f368();
    M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) + 1);
    temp_r1                         = M2C_FIELD(temp_r0, s32 *, 0x30);
    if (temp_r1 <= 0x3C) {
        temp_ip   = temp_r1 * 0x12;
        temp_r0_2 = (temp_ip / 60) + 0x28;
        temp_r2   = temp_r0_2 * (0 - *(s16 *) ((s8 *) &data_0207c53c + (((s32) M2C_FIELD(temp_r0, s32 *, 0x24) >> 4) * 4)));
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), s16 *, 6) = (s16) ((((s32) temp_r2 / 4096)) + 0x80);
        temp_r2_2 =
            temp_r0_2 * *(s16 *) ((s8 *) &data_0207c53c + (((((s32) M2C_FIELD(temp_r0, s32 *, 0x24) >> 4) * 2) + 1) * 2));
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), s16 *, 8) = (s16) ((((s32) temp_r2_2 / 4096)) + 0x60);
        return;
    }
    temp_r2_3                         = M2C_FIELD(temp_r0, void **, 0x20);
    M2C_FIELD(temp_r2_3, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r2_3, s32 *, 0x2C) + 1);
    func_0202bfe4((s32) M2C_FIELD(temp_r0, void **, 0x1C), 1);
    func_0202bea8((s32) M2C_FIELD(temp_r0, void **, 0x1C), 0x400);
    M2C_FIELD(temp_r0, s32 *, 0x24)   = 0;
    M2C_FIELD(temp_r0, s32 *, 0x30)   = (s32) M2C_FIELD(temp_r0, s32 *, 0x24);
    M2C_FIELD(temp_r0, M2C_UNK **, 0) = &func_02060778;
}
