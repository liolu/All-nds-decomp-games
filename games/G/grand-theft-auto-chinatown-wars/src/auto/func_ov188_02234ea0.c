/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007ac4();
extern M2C_UNK data_027e0118;
void func_ov188_02234ea0(void *arg0) {
    M2C_UNK sp0;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 var_r6;
    var_r6 = 0;
    sp0    = arg0;
    do {
        temp_r1 = *((s32 *) (((s8 *) ((void *) (((s8 *) arg0) + (var_r6 * 4)))) + 0x98));
        if (temp_r1 != 0) {
            func_02007ac4(&data_027e0118, temp_r1, 1);
            *((s32 *) (((s8 *) ((void *) (((s8 *) arg0) + (var_r6 * 4)))) + 0x98)) = 0;
        }
        temp_r1_2 = *((s32 *) (((s8 *) ((void *) (((s8 *) arg0) + (var_r6 * 4)))) + 0xB0));
        if (temp_r1_2 != 0) {
            func_02007ac4(&data_027e0118, temp_r1_2, 1);
            *((s32 *) (((s8 *) ((void *) (((s8 *) arg0) + (var_r6 * 4)))) + 0xB0)) = 0;
        }
        temp_r1_3 = *((s32 *) (((s8 *) ((void *) (((s8 *) arg0) + (var_r6 * 4)))) + 0xC8));
        if (temp_r1_3 != 0) {
            func_02007ac4(&data_027e0118, temp_r1_3, 1);
            *((s32 *) (((s8 *) ((void *) (((s8 *) arg0) + (var_r6 * 4)))) + 0xC8)) = 0;
        }
        temp_r1_4 = *((s32 *) (((s8 *) ((void *) (((s8 *) arg0) + (var_r6 * 4)))) + 0xE0));
        if (temp_r1_4 != 0) {
            func_02007ac4(&data_027e0118, temp_r1_4, 1);
            *((s32 *) (((s8 *) ((void *) (((s8 *) arg0) + (var_r6 * 4)))) + 0xE0)) = 0;
        }
        var_r6 += 1;
    } while (var_r6 < 6);
    temp_r1_5 = *((s32 *) (((s8 *) sp0) + 0xF8));
    if (temp_r1_5 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_5, 1);
        *((s32 *) (((s8 *) sp0) + 0xF8)) = 0;
    }
    sp0 += 0xF8;
}
