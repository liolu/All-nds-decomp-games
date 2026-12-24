/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021095c4();
void func_02120e50();
s32 func_02108350();
s32 func_02105af4();
void func_02108544();
s32 func_02106b08(s32 arg0, s32 arg1, s16 arg2) {
    s32 var_r6;
    s32 var_r4;
    s32 var_r0;
    s32 temp_r7_3;
    s32 temp_r7_2;
    s32 temp_r7;
    s32 temp_r6;
    s32 temp_r4_2;
    s32 temp_r4;
    s8 *new_var;
    s32 sp8;
    s32 spC[2];
    s32 var_r5;
    if (((*((u8 *) (((s8 *) ((void *) func_021095c4())) + 0x17))) != 0) &&
        (arg0 == (*((s32 *) (((s8 *) ((void *) func_021095c4())) + 0x20))))) {
        return 0;
    }
    *((s8 *) (((s8 *) ((void *) func_021095c4())) + 0x17))   = 1;
    *((s32 *) (((s8 *) ((void *) func_021095c4())) + 0x20))  = arg0;
    *((s32 *) (((s8 *) ((void *) func_021095c4())) + 0x1BC)) = 0;
    *((s32 *) (((s8 *) ((void *) func_021095c4())) + 0x1C8)) = 0;
    func_02120e50(*((s32 *) (((s8 *) ((void *) func_021095c4())) + 0x10)));
    *((s32 *) (((s8 *) ((void *) func_021095c4())) + 0x204)) = 0;
    temp_r7                                                  = func_021095c4();
    *((s32 *) (((s8 *) (temp_r7 + (((*((u8 *) (((s8 *) ((void *) func_021095c4())) + 0x14))) + 1) * 4))) + 0xF4)) = arg0;
    if ((arg0 && arg0) && arg0) {
    }
    temp_r7_2 = func_021095c4();
    *((s32 *) (((s8 *) (temp_r7_2 + (((*((u8 *) (((s8 *) ((void *) func_021095c4())) + 0x14))) + 1) * 4))) + 0x24)) = arg1;
    temp_r7_3 = func_021095c4();
    *((s16 *) (((s8 *) (temp_r7_3 + (((*((u8 *) (((s8 *) ((void *) func_021095c4())) + 0x14))) + 1) * 2))) + 0xA4)) = arg2;
    *((s32 *) (((s8 *) ((void *) func_021095c4())) + 0x1B8))                                                        = arg1;
    *((s16 *) (((s8 *) ((void *) func_021095c4())) + 0x1B4))                                                        = arg2;
    temp_r6                                                                              = func_021095c4();
    temp_r4                                                                              = func_021095c4();
    *((s8 *) (((s8 *) (temp_r6 + ((*((u8 *) (((s8 *) temp_r4) + 0x14))) + 1))) + 0x2D0)) = (s8) func_02108350();
    *((s32 *) spC)                                                                       = arg0;
    temp_r4_2                                                                            = func_021095c4();
    new_var                       = (s8 *) (temp_r4_2 + ((*((u8 *) (((s8 *) ((void *) func_021095c4())) + 0x14))) + 1));
    var_r6                        = 1;
    *((s32 *) (((s8 *) spC) + 4)) = (s32) (*((u8 *) (new_var + 0x2D0)));
    if (((s32) (*((u8 *) (((s8 *) ((void *) func_021095c4())) + 0x14)))) >= 1) {
        var_r4 = 2;
        var_r5 = 4;
    loop_5:
        arg0 = func_021095c4();

        sp8     = func_021095c4();
        temp_r4 = func_021095c4();
        var_r0  = func_02105af4(7, *((s32 *) (((s8 *) (arg0 + var_r5)) + 0xF4)), *((s32 *) (((s8 *) (sp8 + var_r5)) + 0x24)),
                                (s32) (*((u16 *) (((s8 *) (temp_r4 + var_r4)) + 0xA4))), spC, 2);
        if (var_r0 == 0) {
            var_r4 += 2;
            var_r5 += 4;
            var_r6 += 1;
            if (var_r6 > ((s32) (*((u8 *) (((s8 *) ((void *) func_021095c4())) + 0x14))))) {
                goto block_7;
            }
            goto loop_5;
        }
    } else {
    block_7:
        func_02108544(1);

        var_r0 = 0;
    }
    return var_r0;
}
