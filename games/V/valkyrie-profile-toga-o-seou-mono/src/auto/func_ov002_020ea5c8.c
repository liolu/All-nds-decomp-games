/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02067a24();
void func_02067968();
void func_ov002_020ea5c8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r2;

    if (func_02067a24(arg2) != 0) {
        return;
    }
    temp_r2 = M2C_FIELD((arg0 + (arg3 * 4)), s32 *, 8);
    if (temp_r2 == 0) {
        return;
    }
    func_02067968(arg2, arg1, temp_r2);
}
