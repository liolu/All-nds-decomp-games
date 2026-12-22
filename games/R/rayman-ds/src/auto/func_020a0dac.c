/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern void *data_020e17e8;

void *func_020a0dac(s32 arg0, s32 arg1, s32 arg2) {
    void *var_ip;

    if (arg2 == 0) {
        var_ip = data_020e17e8;
        if (var_ip != NULL) {
        loop_2:
            if ((M2C_FIELD(var_ip, s32 *, 0x18) == 0) || (M2C_FIELD(var_ip, s32 *, 0) != arg0) ||
                (M2C_FIELD(var_ip, s32 *, 4) != arg1)) {
                var_ip = M2C_FIELD(var_ip, void **, 0x2C);
                if (var_ip == NULL) {

                } else {
                    goto loop_2;
                }
            }
        }
    } else {
        var_ip = data_020e17e8;
        if (var_ip != NULL) {
        loop_8:
            if ((M2C_FIELD(var_ip, s32 *, 0x18) == 0) || (M2C_FIELD(var_ip, s32 *, 0) != arg0) ||
                (M2C_FIELD(var_ip, s32 *, 8) != arg2) || (M2C_FIELD(var_ip, s32 *, 4) != arg1)) {
                var_ip = M2C_FIELD(var_ip, void **, 0x2C);
                if (var_ip != NULL) {
                    goto loop_8;
                }
            }
        }
    }
    return var_ip;
}
