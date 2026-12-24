/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0208d728(s32 arg0, s32 arg1) {
    s32 temp_r1_2;
    s32 temp_r1;
    s32 temp_r2;
    u32 var_r5;
    u8 *temp_r3;
    u8 new_var2;
    s8 *new_var;
    s32 temp_ip;
    new_var  = (s8 *) arg0;
    temp_r2  = *((s8 *) (((s8 *) arg0) + 4));
    new_var2 = *((u8 *) (((s8 *) arg0) + 5));
    temp_ip  = new_var2;
    if (!(((s32) temp_r2) >= arg1)) {
        temp_r1_2                     = arg1 - temp_r2;
        temp_r3                       = *((u8 **) (new_var + 0));
        *((u8 **) (new_var + 0))      = (u8 *) (1 + temp_r3);
        *((u8 *) (new_var + 5))       = (u8) (*temp_r3);
        *((s8 *) (((s8 *) arg0) + 4)) = 8;
        var_r5                        = temp_ip << temp_r1_2;
        var_r5                        = var_r5 | func_0208d728(arg0, temp_r1_2);
    } else {
        temp_r1                       = temp_r2 - arg1;
        var_r5                        = temp_ip;
        var_r5                        = var_r5 >> temp_r1;
        *((s8 *) (((s8 *) arg0) + 4)) = temp_r1;
    }
    return var_r5 & (0xFF >> (8 - arg1));
}
