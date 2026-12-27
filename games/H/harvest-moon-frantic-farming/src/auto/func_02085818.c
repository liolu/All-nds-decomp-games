/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_02085818(void *arg0, s32 arg1, s32 arg2) {
    s32 var_lr;
    u8 temp_r3;
    void *temp_ip;

    var_lr = 0;
    if ((s32) M2C_FIELD(arg0, s8 *, 0xA) <= 0) {
        return;
    }
    do {
        temp_ip = *M2C_FIELD((arg0 + (var_lr * 4)), void ***, 0x324);
        if (temp_ip != NULL) {
            temp_r3 = M2C_FIELD(temp_ip, u8 *, 4);
            if (arg2 != 0) {
                M2C_FIELD(temp_ip, u8 *, 4) = (u8) (temp_r3 | arg1);
            } else {
                M2C_FIELD(temp_ip, u8 *, 4) = (u8) (temp_r3 & ~arg1);
            }
        }
        var_lr += 1;
    } while (var_lr < (s32) M2C_FIELD(arg0, s8 *, 0xA));
}
