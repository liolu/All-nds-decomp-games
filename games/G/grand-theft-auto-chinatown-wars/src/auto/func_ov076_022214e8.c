/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov076_02221584();
s32 func_ov076_022216c0();
void func_ov076_022216c4();
void func_ov076_022214e8(void *arg0, s32 arg1) {
    s32 new_var;
    s32 sp0;
    s32 temp_r7;
    s32 var_r0;
    s32 var_r4;
    s32 var_r4_2;
    void *var_r5;
    void *var_r5_2;
    do {
        sp0    = 1;
        var_r0 = *((s32 *) (((s8 *) arg0) + 0xAC));
        var_r4 = 0;
        if (((s32) (var_r0 - 1)) > 0) {
            var_r5 = arg0;
            do {
                if (func_ov076_02221584(*((s32 *) (((s8 *) (arg0 + ((*((s32 *) (((s8 *) var_r5) + 0x94))) * 4))) + 0x80)),
                                        arg1) != 0) {
                    new_var                             = (s32) (*((s32 *) (0x94 + ((s8 *) var_r5))));
                    *((s32 *) (((s8 *) var_r5) + 0x94)) = (s32) (*((s32 *) (((s8 *) var_r5) + 0x98)));
                    *((s32 *) (((s8 *) var_r5) + 0x98)) = new_var;
                    sp0                                 = 0;
                }
                var_r0 = *((s32 *) (((s8 *) arg0) + 0xAC));
                var_r4 += 1;
                var_r5 += 4;
            } while (var_r4 < ((s32) (var_r0 - 1)));
        }
    } while (sp0 == 0);
    var_r4_2 = 0;
    if (var_r0 > 0) {
        var_r5_2 = arg0;
        do {
            temp_r7 = *((s32 *) (((s8 *) (arg0 + ((*((s32 *) (((s8 *) var_r5_2) + 0x94))) * 4))) + 0x80));
            if (var_r4_2 != func_ov076_022216c0(temp_r7)) {
                func_ov076_022216c4(temp_r7, var_r4_2);
            }
            var_r4_2 += 1;
            var_r5_2 += 4;
        } while (var_r4_2 < ((s32) (*((s32 *) (((s8 *) arg0) + 0xAC)))));
    }
}
