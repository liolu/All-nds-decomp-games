/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_020393e8(void *arg0) {
    s32 new_var;
    s32 temp_r2;
    s32 temp_r3;
    s32 var_r1;
    temp_r3 = *((s32 *) (((s8 *) arg0) + 0xDC));
    temp_r2 = *((s32 *) (((s8 *) arg0) + 0x94));
    var_r1  = temp_r2 - temp_r3;
    new_var = *((s32 *) (((s8 *) arg0) + 0x90));
    if (var_r1 < 0) {
        var_r1 = (0x7FFFFFFF - temp_r3) + temp_r2;
    }
    (*((M2C_UNK(**)(s32, s32, s32))(((s8 *) arg0) + 0xE4)))(*((s32 *) (((s8 *) arg0) + 0xE8)), var_r1,
                                                            (*((s8 *) (((s8 *) arg0) + 0xE))) * (new_var * 2));
    *((s32 *) (((s8 *) arg0) + 0xDC)) = (s32) (*((s32 *) (((s8 *) arg0) + 0x94)));
}
