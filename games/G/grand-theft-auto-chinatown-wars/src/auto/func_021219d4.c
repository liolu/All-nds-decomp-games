/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021219d4(void *arg0, void *arg1, s32 arg2) {
    s32 var_r1;
    void *var_r2;
    void *temp_r1;
    unsigned int new_var;
    new_var = 0x10;
    var_r1  = 0;
    var_r2  = arg0;
loop_1:
    if ((((*((s32 *) (((s8 *) arg1) + 4))) == (*((s32 *) (((s8 *) var_r2) + 0x118)))) &&
         ((*((u16 *) (((s8 *) arg1) + 2))) == (*((u16 *) (((s8 *) var_r2) + 0x116))))) &&
        (arg2 == (*((s32 *) (((s8 *) var_r2) + 0x11C))))) {
        temp_r1                                                = arg0 + (var_r1 * new_var);
        *((s32 *) (((s8 *) (arg0 + (var_r1 * 0x10))) + 0x118)) = 0;
        *((s16 *) (((s8 *) temp_r1) + 0x116))                  = 0;
        return 1;
    }

    var_r1 += 1;
    var_r2 += 0x10;
    if (var_r1 >= 0xC8) {
        return 0;
    }
    goto loop_1;
}
