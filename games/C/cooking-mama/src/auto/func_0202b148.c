/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0202b1a0();
extern s32 data_020d5298;
void func_0202b148(s32 arg0) {
    int new_var;
    s32 sp0[2];
    s32 var_r5;
    var_r5 = 0;
    do {
        *((s32 *) (((s8 *) sp0) + 0)) = data_020d5298 + (var_r5 * 0x2C);
        new_var                       = ((s32 *) data_020d5298)[var_r5 * 11];
        if (new_var == arg0) {
            func_0202b1a0(sp0);
        }
        var_r5 = var_r5 + 1;
    } while (var_r5 < 0x200);
}
