/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02026ad4(void *arg0, s32 arg1, s32 arg2) {
    s8 *new_var;
    s32 sp0[3];
    s32 var_r6;
    s32 (*temp_r7)(s32 *);
    s32 var_r0;
    new_var                  = (s8 *) sp0;
    *((s32 *) (&sp0[2]))     = arg2;
    *((s32 *) (new_var + 4)) = (*((s32 *) (new_var + 0)) = 0);
    temp_r7                  = *((s32(**)(s32 *))(((s8 *) arg0) + 4));
    var_r6                   = 1;
    var_r0                   = temp_r7(&sp0[2]);
    if (var_r0 != 0) {
        do {
            if (var_r0 == 0xA) {
                var_r6 = var_r6 + 1;
            }
            var_r0 = temp_r7(&sp0[2]);
        } while (var_r0 != 0);
    }
    arg0 = ((s8 *) (*((void **) (0 + ((s8 *) arg0))))) + 1;
    return (var_r6 * (arg1 + (*((s8 *) arg0)))) - arg1;
}
