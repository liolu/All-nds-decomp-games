/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov000_02209884();
void func_ov000_02209854(void *arg0) {
    s32 var_r4;
    void *var_r5;
    s8 *new_var;
    var_r4  = 0;
    new_var = (s8 *) arg0;
    if (((u32) var_r4) < ((u32) (*((u32 *) (new_var + 0x2798))))) {
        var_r5 = arg0 + 0x1038;
        do {
            func_ov000_02209884((s32) var_r5, var_r4);
            var_r4 += 1;
            var_r5 += 0x3C;
        } while (((u32) (*((u32 *) (new_var + 0x2798)))) > ((u32) var_r4));
    }
}
