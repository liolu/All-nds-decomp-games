/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
s32 func_0202b024();
void func_0202bc6c();
s32 func_0202c03c();
s32 func_02038374();
extern s32 data_02113ddc;
extern s32 data_02113de4;
extern s32 data_02113de8;
extern M2C_UNK data_02113ebc;

void func_02071984(void) {
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r2_2;
    u32 temp_r3;
    void *temp_r0;
    void *temp_r0_3;
    void *temp_r2;

    temp_r0 = (void *) func_0202f368();
    temp_r2 = M2C_FIELD(temp_r0, void **, 0x24);
    if (M2C_FIELD(temp_r2, s32 *, 0x54) == 1) {
        temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 0x2C);
        if (temp_r0_2 < 0x3C) {
            M2C_FIELD(temp_r0, s32 *, 0x2C) = (s32) (temp_r0_2 + 1);
            if ((s32) M2C_FIELD(temp_r0, s32 *, 0x2C) > 0x14) {
                temp_r0_3                      = (void *) func_0202b024(4, &data_02113ebc, 0, -1, 4);
                M2C_FIELD(temp_r0_3, u16 *, 6) = (s16) M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), s16 *, 6);
                M2C_FIELD(temp_r0_3, s16 *, 8) = (s16) M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x1C), s16 *, 8);
            }
            func_0202bc6c((s32) M2C_FIELD(temp_r0, void **, 0x1C), 0, 0);
            return;
        }
        temp_r1 = M2C_FIELD(temp_r2, s32 *, 0x44);
        if (temp_r1 == data_02113ddc) {
            M2C_FIELD(temp_r0, s32 *, 0x10) = 1;
        } else {
            temp_r2_2 = M2C_FIELD((data_02113de8 + (M2C_FIELD((temp_r2 + (temp_r1 * 4)), s32 *, 0x24) * 4)), s32 *, 4);
            func_0202c03c((s32) M2C_FIELD(temp_r0, void **, 0x1C), *(s32 *) ((s8 *) data_02113de4 + (temp_r2_2 * 0x1C)),
                          temp_r2_2);
        }
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x24), s32 *, 0x54) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x28)                           = 0;
        M2C_FIELD(temp_r0, s32 *, 0x2C)                           = 0;
        return;
    }
    if ((s32) M2C_FIELD(temp_r0, s32 *, 0x28) >= 0xB4) {
        return;
    }
    if (func_02038374() == 0) {
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0x28) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x28) + 1);
    temp_r3                         = M2C_FIELD(temp_r0, s32 *, 0x28) * 0xF;
    temp_r1_2                       = 0xF - (((s32) temp_r3 / 180));
    func_0202bc6c((s32) M2C_FIELD(temp_r0, void **, 0x1C), temp_r1_2, temp_r1_2);
}
