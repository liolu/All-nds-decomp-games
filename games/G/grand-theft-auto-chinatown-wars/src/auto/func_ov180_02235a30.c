/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s64 func_01ff8a30();
void func_02007ac4();
void func_0200c408();
extern M2C_UNK data_027e0118;

void func_ov180_02235a30(void *arg0) {
    s32 temp_r1;
    s32 temp_r2;
    s64 temp_ret;
    s64 temp_ret_2;
    s32 var_r4;
    void *temp_r3;
    void *var_r5;
    void *var_r6;

    var_r4 = 0;
    var_r6 = arg0;
    var_r5 = arg0;
    do {
        if (M2C_FIELD(var_r6, void **, 0x88) != 0) {
            M2C_FIELD((arg0 + var_r4), s8 *, 0xE8) = (s8) (M2C_FIELD((arg0 + var_r4), u8 *, 0xE8) - 1);
            temp_ret                               = func_01ff8a30(M2C_FIELD(var_r5, s32 *, 0xA8), 0xF33);
            M2C_FIELD(var_r5, s32 *, 0xA8)         = (s32) ((s32) (temp_ret >> 0xC));
            temp_ret_2                             = func_01ff8a30(M2C_FIELD(var_r5, s32 *, 0xAC), 0xF33);
            M2C_FIELD(var_r5, s32 *, 0xAC)         = (s32) ((s32) (temp_ret_2 >> 0xC));
            temp_r3                                = M2C_FIELD(var_r6, void **, 0x88);
            temp_r1 = M2C_FIELD(temp_r3, s16 *, 0x18) + ((s32) M2C_FIELD(var_r5, s32 *, 0xA8) >> 0xC);
            temp_r2 = M2C_FIELD(temp_r3, s16 *, 0x1A) + ((s32) M2C_FIELD(var_r5, s32 *, 0xAC) >> 0xC);
            if ((M2C_FIELD((arg0 + var_r4), u8 *, 0xE8) == 0) || (temp_r1 < -0x20) || (temp_r1 > 0x120) || (temp_r2 < 0xE0) ||
                (temp_r2 > 0x1E0)) {
                func_02007ac4(&data_027e0118, temp_r3, 0);
                M2C_FIELD(var_r6, void **, 0x88) = NULL;
            } else {
                func_0200c408(temp_r3, temp_r1, temp_r2);
            }
        }
        var_r4 += 1;
        var_r6 += 4;
        var_r5 += 8;
    } while (var_r4 < 8);
}
