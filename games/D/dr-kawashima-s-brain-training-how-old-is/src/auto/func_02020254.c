/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02020254(s32 arg0, s32 arg1) {
    s8 *new_var;
    s32 var_r0;
    s8 *new_var2;
    s32 var_r5;
    u8 var_r4;
    if ((*((u8 *) (((s8 *) arg0) + 5))) == 0) {
        if ((*((u8 *) (((s8 *) arg1) + 5))) != 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    if ((*((u8 *) (((s8 *) arg1) + 5))) == 0) {
        return 0;
    }
    new_var2 = (s8 *) arg1;
    new_var  = new_var2 + 2;
    if ((*((s16 *) (((s8 *) arg0) + 2))) == (*((s16 *) new_var))) {
        var_r5 = 0;
        var_r4 = *((u8 *) (((s8 *) arg0) + 4));
        if (((s32) (*((u8 *) (((s8 *) arg0) + 4)))) > ((s32) (*((u8 *) (((s8 *) arg1) + 4))))) {
            var_r4 = *((u8 *) (((s8 *) arg1) + 4));
        }
        if (((s32) var_r4) > 0) {
            do {
                if (((u32) (*((u8 *) (((s8 *) (arg0 + var_r5)) + 5)))) < ((u32) (*((u8 *) (((s8 *) (arg1 + var_r5)) + 5))))) {
                    return 1;
                }
                if (((u32) (*((u8 *) (((s8 *) (arg1 + var_r5)) + 5)))) < ((u32) (*((u8 *) (((s8 *) (arg0 + var_r5)) + 5))))) {
                    return 0;
                }
                var_r5 += 1;
            } while (var_r5 < ((s32) var_r4));
        }
        if ((var_r4 == (*((u8 *) (((s8 *) arg0) + 4)))) && (var_r5 < ((s32) (*((u8 *) (((s8 *) arg1) + 4)))))) {
            do {
                if (0 != (*((u8 *) (((s8 *) (arg1 + var_r5)) + 5)))) {
                    return 1;
                }
                var_r5 += 1;
            } while (var_r5 < ((s32) (*((u8 *) (new_var2 + 4)))));
        }
        return 0;
    }
    if (((s32) (*((s16 *) (((s8 *) arg0) + 2)))) < ((s32) (*((s16 *) new_var)))) {
        return 1;
    }
    return 0;
}
