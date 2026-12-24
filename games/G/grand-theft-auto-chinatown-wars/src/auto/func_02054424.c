/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02054424(void *arg0, s32 arg1) {
    s32 temp_r6;
    u8 var_r2;
    s8 *new_var;
    var_r2 = 0;
    if (((u32) var_r2) < ((u32) (*((u8 *) (((s8 *) arg0) + 0x8D))))) {
        do {
            temp_r6 = var_r2 * 4;
            new_var = ((s8 *) (*((s32 *) (((s8 *) arg0) + 0x88)))) + temp_r6;
            if ((*((s32 *) new_var)) == arg1) {
                *((s32 *) new_var)               = 0;
                *((u8 *) (((s8 *) arg0) + 0x8C)) = (u8) ((*((u8 *) (((s8 *) arg0) + 0x8C))) - 1);
                return 1;
            }
            var_r2 += 1;
        } while (((u32) var_r2) < ((u32) (*((u8 *) (((s8 *) arg0) + 0x8D)))));
    }
    return 0;
}
