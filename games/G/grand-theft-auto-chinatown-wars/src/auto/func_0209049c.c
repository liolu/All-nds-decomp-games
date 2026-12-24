/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_01fff3a4();
u16 func_0209049c(void *arg0, void *arg1, s32 arg2) {
    s32 spC[2];
    s32 sp4[2];
    s32 *new_var;
    s32 sp0;
    s32 var_r4;
    void *var_r5;
    s8 *new_var2;
    var_r4 = 0;
    if (((s32) (*((u8 *) (((s8 *) arg1) + 0x2A)))) > 0) {
        var_r5 = arg1;
        sp0    = 0xA * arg2;
        do {
            if ((*((u16 *) (((s8 *) var_r5) + 2))) == (*((u16 *) (((s8 *) arg0) + 0x28)))) {
                func_01fff3a4((s32) sp4, (*((s32 *) (((s8 *) arg0) + 0x20))) + sp0);
                new_var2 = (s8 *) spC;
                new_var  = (s32 *) (new_var2 + 0);
                func_01fff3a4((s32) spC, (*((s32 *) (((s8 *) arg1) + 0x20))) + (0xA * (*((u16 *) (((s8 *) var_r5) + 0)))));
                if (((*new_var) == (*((s32 *) sp4))) && ((*((s32 *) (new_var2 + 4))) == (*((s32 *) (((s8 *) sp4) + 4))))) {
                    return *((u16 *) (((s8 *) var_r5) + 0));
                }
            }
            var_r4 += 1;
            var_r5 += 4;
        } while (var_r4 < ((s32) (*((u8 *) (((s8 *) arg1) + 0x2A)))));
    }
    return 0U;
}
