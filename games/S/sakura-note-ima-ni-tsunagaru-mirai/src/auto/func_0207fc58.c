#include "m2c.h"

void func_020424f0();
void func_0204221c();
extern M2C_UNK data_021c0648;

void func_0207fc58(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_r1;
    void *temp_r1_2;
    s32 temp_r3_2;
    s32 temp_r4;
    s32 var_r4;
    void *temp_r5;
    void *var_r5;
    s32 var_r6;
    void *temp_r7;

    if (arg3 == 0) {
        var_r6 = 0;
        var_r4 = 0;
        var_r5 = arg0;
        do {
            var_r4 += 1;
            if (M2C_FIELD(var_r5, s32 *, 0x420) > var_r6) {
                var_r6 = M2C_FIELD(var_r5, s32 *, 0x420);
            }
            var_r5 += 0x9A0;
        } while (var_r4 < 3);
        temp_r4 = arg1 * 0x9A0;
        temp_r5 = arg0 + 0x420;
        temp_r7 = temp_r5 + temp_r4;
        func_020424f0(&data_021c0648, arg2, temp_r7, 1);
        *(s32 *) ((s8 *) temp_r5 + temp_r4) = var_r6 + 1;
        if ((s32) M2C_FIELD(temp_r7, s32 *, 4) < 0) {
            M2C_FIELD(temp_r7, s32 *, 4) = 0;
        }
        return;
    }
    temp_r3_2 = arg1 * 0x9A0;
    temp_r1 = arg0 + 0x420;
    *(s32 *) ((s8 *) temp_r1 + temp_r3_2) = 0;
    temp_r1_2 = temp_r1 + temp_r3_2;
    M2C_FIELD(temp_r1_2, s32 *, 4) = -1;
    func_0204221c(&data_021c0648, temp_r1_2);
}
