/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200d524();
extern s16 data_020d481c;
extern s16 data_020e2f9c;
s32 func_02080ac0(void) {
    s32 sp0[3];
    s32 temp_r0;
    int new_var;
    temp_r0 = func_0200d524(sp0);
    new_var = temp_r0 != 0;
    if (new_var) {
        return temp_r0;
    }
    temp_r0       = *((s32 *) (((s8 *) sp0) + 4));
    data_020e2f9c = (*((s32 *) (((s8 *) sp0) + 8))) + (temp_r0 << 8);
    data_020d481c = ((*((s32 *) (((s8 *) sp0) + 8))) << 8) + temp_r0;
    return (s32) (&data_020d481c);
}
