/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_020c412c();
s32 func_020bdff0(void *arg0) {
    s32 var_r4;
    s8 temp_r2;
    void *temp_ip;
    temp_ip = arg0 + 8;
loop_1:
    *((s8 *) (((s8 *) temp_ip) + 0xF)) += 1;

    var_r4                               = 0;
    *((s32 *) (((s8 *) temp_ip) + 0x1C)) = 0;
    temp_r2                              = *((s8 *) (((s8 *) temp_ip) + 0xF));
    if (((s32) (*((s8 *) (((s8 *) temp_ip) + 0xF)))) < ((s32) (*((s32 *) (((s8 *) arg0) + 4))))) {
        if (!((((u32) (*((u32 *) (((s8 *) arg0) + 0)))) >> (*((s8 *) (((s8 *) temp_ip) + 0xF)))) & 1)) {
            goto loop_1;
        } else {
            var_r4 = 1;
        }
    }
    if ((var_r4 != 0) && ((*((s32 *) (((s8 *) temp_ip) + 0x1C))) == 0)) {
        func_020c412c(temp_ip);
    }
    return var_r4;
}
