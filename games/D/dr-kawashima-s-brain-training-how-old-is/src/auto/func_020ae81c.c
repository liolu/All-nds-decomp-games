/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020b6b58();
s32 func_020ae81c(s32 arg0) {
    u16 *sp0;
    s32 temp_r0;
    s32 var_ip;
    u16 new_var;
    if ((*((u8 *) (((s8 *) arg0) + 0x10))) != 0) {
        return 0;
    }
    temp_r0 = func_020b6b58(*((s32 *) (((s8 *) arg0) + 4)), &sp0);
    new_var = *(*((u16 **) (((s8 *) arg0) + 0x18)));
    var_ip  = 0;
    if (temp_r0 > 0) {
        do {
            if ((*sp0) == new_var) {
                return (s32) sp0;
            }
            var_ip += 1;
            sp0 = (u16 *) (((s8 *) sp0) + 8);
        } while (var_ip < temp_r0);
    }
    return 0;
}
