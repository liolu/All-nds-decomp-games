#include "m2c.h"

void func_02004f30();
void *func_02009168(void *arg0, s32 arg1) {
    void *var_r3;
    void *var_ip;
    void *var_r4;

    var_ip = M2C_FIELD(arg0, void **, 8);
    var_r4 = NULL;
    var_r3 = NULL;
    if (var_ip != 0) {
    loop_1:
        if (M2C_FIELD(var_ip, s32 *, 0) == arg1) {
            if ((M2C_FIELD(var_ip, s32 *, 0x4C) != 5) && (M2C_FIELD(var_ip, s32 *, 0x4C) != 0xA)) {

            } else {
                if (var_r3 == 0) {
                    M2C_FIELD(arg0, void **, 8) = (void *) M2C_FIELD(var_ip, void **, 0xC0);
                } else {
                    M2C_FIELD(var_r3, void **, 0xC0) = (void *) M2C_FIELD(var_ip, void **, 0xC0);
                }
                var_r4 = M2C_FIELD(var_ip, void **, 0x9C);
                func_02004f30(var_ip);
            }
        } else {
            var_r3 = var_ip;
            var_ip = M2C_FIELD(var_ip, void **, 0xC0);
            if (var_ip != 0) {
                goto loop_1;
            }
        }
    }
    return var_r4;
}
