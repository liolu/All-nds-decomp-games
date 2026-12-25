/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02028720();
void func_02028a5c(s32 arg0, s32 arg1) {
    s32 sp0[2];
    void *var_r5;

    var_r5 = *(M2C_UNK *) arg0;
    if (var_r5 == 0) {
        return;
    }
    do {
        (*(s32 *) sp0)           = M2C_FIELD(var_r5, s32 *, 0);
        M2C_FIELD(sp0, s32 *, 4) = M2C_FIELD(var_r5, s32 *, 0) + M2C_FIELD(var_r5, s32 *, 4);
        if (func_02028720(arg0, arg1, sp0) == 0) {
            var_r5 = M2C_FIELD(var_r5, void **, 0xC);
        } else {
            M2C_FIELD(var_r5, s32 *, 0) = (*(s32 *) sp0);
            M2C_FIELD(var_r5, s32 *, 4) = (s32) (M2C_FIELD(sp0, s32 *, 4) - (*(s32 *) sp0));
            var_r5                      = *(M2C_UNK *) arg0;
        }
    } while (var_r5 != 0);
}
