/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_020bc06c();
void func_020b9604(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_lr;

    M2C_FIELD(arg3, s32 *, 0x18) = arg2;
    M2C_FIELD(arg3, s16 *, 0x1C) = 8;
    var_lr                       = 0;
    M2C_FIELD(arg3, s32 *, 0x20) = 0;
    if (arg2 > 0) {
        do {
            ((s32 *) arg3)[var_lr] = *(s32 *) (arg0 + ((arg1 + var_lr) * 4));
            var_lr += 1;
        } while (var_lr < arg2);
    }
    func_020bc06c(arg3);
}
