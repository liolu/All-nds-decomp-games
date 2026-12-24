/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200c420();
extern M2C_UNK data_021e11e4;
void func_02065858(void *arg0, s8 arg1) {
    s32 temp_r0;
    int new_var;
    s32 temp_r0_2;
    u32 var_r0;
    u32 var_r6_2;
    u32 var_r6_3;
    void *var_r5;
    void *var_r6;
    void *var_r7;
    var_r5 = arg0;
    var_r0 = 0;
    if (var_r0 < ((u32) (*((u32 *) (((s8 *) var_r5) + 0x644))))) {
        var_r6 = var_r5;
        do {
            *((s8 *) (((s8 *) var_r6) + 0x35E)) = arg1;
            var_r0 += 1;
            var_r6 += 8;
        } while (var_r0 < ((u32) (*((u32 *) (((s8 *) var_r5) + 0x644)))));
    }
    if ((*((s32 *) (((s8 *) (&data_021e11e4)) + 0x58))) == 1) {
        var_r6_2 = 0;
        if (var_r6_2 < ((u32) (*((u32 *) (((s8 *) var_r5) + 0x648))))) {
            var_r7 = var_r5;
            do {
                temp_r0 = *((s32 *) (((s8 *) var_r7) + 0x5D8));
                if (temp_r0 != 0) {
                    func_0200c420(temp_r0, (s32) arg1);
                }
                var_r6_2 += 1;
                var_r7 += 4;
            } while (var_r6_2 < ((u32) (*((u32 *) (((s8 *) var_r5) + 0x648)))));
        }
    }
    var_r6_3 = 0;
    do {
        temp_r0_2 = *((s32 *) (((s8 *) var_r5) + 0x628));
        if (temp_r0_2 != 0) {
            new_var = (s32) arg1;
            func_0200c420(temp_r0_2, new_var);
        }
        var_r5 += 4;
        var_r6_3 += 1;
    } while (var_r6_3 < 2U);
}
