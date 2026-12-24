/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_0207bb28();
extern void *data_021174f0;

void func_0207ba54(void *arg0, void *arg1) {
    M2C_UNK (*temp_r3)(void *, void *, u16);
    M2C_UNK (*temp_r3_2)(void *, void *, u16);
    s32 temp_r1;
    s32 temp_r2;
    u16 var_r8;
    s32 temp_r1_2;
    void *temp_r7;

    temp_r7 = data_021174f0 + 0x38;
    for (var_r8 = 0; var_r8 < (u32) M2C_FIELD(arg1, u16 *, 0); var_r8 += 1) {
        M2C_FIELD(data_021174f0, s32 *, 0x30) = 1;
        temp_r2                               = M2C_FIELD(arg1, s32 *, 4);
        temp_r1_2                             = temp_r2 + (var_r8 * 6);
        M2C_FIELD(temp_r7, u16 *, 0)          = (u16) * (u16 *) (temp_r2 + (var_r8 * 6));
        M2C_FIELD(temp_r7, u16 *, 2)          = (u16) M2C_FIELD(temp_r1_2, u16 *, 2);
        M2C_FIELD(temp_r7, u16 *, 4)          = (u16) M2C_FIELD(temp_r1_2, u16 *, 4);
        temp_r3                               = M2C_FIELD(arg0, M2C_UNK(**)(void *, void *, u16), 0x20);
        if (temp_r3 != 0) {
            temp_r3(data_021174f0, arg1, var_r8);
        }
        if (M2C_FIELD(data_021174f0, s32 *, 0x30) != 0) {
            func_0207bb28(temp_r7);
        }
        temp_r3_2 = M2C_FIELD(arg0, M2C_UNK(**)(void *, void *, u16), 0x24);
        if (temp_r3_2 != 0) {
            temp_r3_2(data_021174f0, arg1, var_r8);
        }
    }
}
