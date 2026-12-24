/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a29f4();
void func_02001c54();
void func_ov065_022248a4(void *arg0, s32 arg1, s32 arg2) {
    void *new_var;
    void *var_r4;
    s32 temp_r0;
    s32 sp0;
    void *var_r5;
    s32 var_r7;
    s32 sp4;
    s32 sp8;
    sp8     = 0;
    temp_r0 = *((s32 *) (((s8 *) arg0) + 0x50));
    sp0     = arg1;
    sp4     = arg2;
    if (temp_r0 < 3) {
        var_r7 = sp8;
        if (temp_r0 > 0) {
            new_var = arg0;
            var_r4  = new_var + 0x20;
            var_r5  = arg0;
            do {
                if ((func_020a29f4((s32) var_r4, sp0) != 0) && (sp4 == (*((s32 *) (((s8 *) var_r5) + 0x44))))) {
                    sp8 = 1;
                }
                var_r4 += 0xC;
                var_r5 += 4;
                var_r7 += 1;
            } while (var_r7 < ((s32) (*((s32 *) (((s8 *) arg0) + 0x50)))));
        }
        if (sp8 == 0) {
            func_02001c54((s32) ((arg0 + 0x20) + (0xC * (*((s32 *) (((s8 *) arg0) + 0x50))))), sp0);
            *((s32 *) (((s8 *) (arg0 + ((*((s32 *) (((s8 *) arg0) + 0x50))) * 4))) + 0x44)) = sp4;
            *((s32 *) (((s8 *) arg0) + 0x50)) = (s32) ((*((s32 *) (((s8 *) arg0) + 0x50))) + 1);
        }
    }
}
