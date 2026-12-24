/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_ov029_021fd79c(void *arg0) {
    s32 var_ip;
    s32 var_ip_2;
    s32 var_lr;
    s32 var_lr_2;
    void *var_r4;
    void *var_r4_2;

    M2C_FIELD(arg0, s32 *, 0x494) = 4;
    M2C_FIELD(arg0, s32 *, 0x498) = 2;
    M2C_FIELD(arg0, s32 *, 0x4A0) = 1;
    M2C_FIELD(arg0, s32 *, 0x49C) = 6;
    M2C_FIELD(arg0, s8 *, 0x4EB)  = 4;
    var_ip                        = 0;
    if ((s32) (M2C_FIELD(arg0, s32 *, 0x494) + 1) > 0) {
        do {
            var_lr = 0;
            if ((s32) M2C_FIELD(arg0, s32 *, 0x498) > 0) {
                var_r4 = arg0 + (var_ip * 4);
                do {
                    M2C_FIELD(var_r4, s8 *, 0x4A8) = 1;
                    var_lr += 1;
                    var_r4 += 1;
                } while (var_lr < (s32) M2C_FIELD(arg0, s32 *, 0x498));
            }
            var_ip += 1;
        } while (var_ip < (s32) (M2C_FIELD(arg0, s32 *, 0x494) + 1));
    }
    var_ip_2 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x494) > 0) {
        do {
            var_lr_2 = 0;
            if ((s32) (M2C_FIELD(arg0, s32 *, 0x498) + 1) > 0) {
                var_r4_2 = arg0 + (var_ip_2 * 4);
                do {
                    M2C_FIELD(var_r4_2, s8 *, 0x4BC) = 1;
                    var_lr_2 += 1;
                    var_r4_2 += 1;
                } while (var_lr_2 < (s32) (M2C_FIELD(arg0, s32 *, 0x498) + 1));
            }
            var_ip_2 += 1;
        } while (var_ip_2 < (s32) M2C_FIELD(arg0, s32 *, 0x494));
    }
    M2C_FIELD(arg0, s8 *, 0x4A9) = 0;
    M2C_FIELD(arg0, s8 *, 0x4B8) = 0;
    M2C_FIELD(arg0, s8 *, 0x4BE) = 0;
    M2C_FIELD(arg0, s8 *, 0x4C8) = 0;
}
