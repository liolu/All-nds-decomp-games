/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0213cd18();
s32 func_0213cd24();
void func_02135d3c();
s32 func_0213d288(s32 arg0, s32 arg1) {
    s32 var_r0;
    s32 *var_r1;
    int new_var;
    s32 sp0[15];
    s32 temp_r6;
    temp_r6 = func_0213cd18();
    if (func_0213cd24() != 0) {
        return 0;
    }
    if ((((u32) arg1) < 1U) || (((u32) arg1) > 0xFU)) {
        return 0;
    }
    func_02135d3c((*((void **) (((s8 *) temp_r6) + 4))) + 0x182, 2);
    new_var = 1;
    if (!((new_var << arg1) & (*((u16 *) (((s8 *) (*((void **) (((s8 *) temp_r6) + 4)))) + 0x182))))) {
        return 0;
    }
    if ((*((u16 *) (((s8 *) arg0) + 4))) == 0) {
        return 0;
    }
    *((s32 *) sp0) = arg0 + 0xA;
    var_r0         = 0;
    var_r1         = sp0;
loop_10:
    if (arg1 == (*((u16 *) (((s8 *) (*var_r1)) + 4)))) {
        return sp0[var_r0];
    }

    var_r1 = (s32 *) (((s8 *) var_r1) + 4);
    var_r0 += new_var;
    *var_r1 = (*((u16 *) (((s8 *) arg0) + 6))) + (*((s32 *) (((s8 *) var_r1) - 4)));
    if (var_r0 >= ((s32) (*((u16 *) (((s8 *) arg0) + 4))))) {
        return 0;
    }
    goto loop_10;
}
