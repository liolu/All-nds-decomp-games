#include "m2c.h"

s32 func_02098d00();
void func_020bddc0();
void func_020bdde4();
void func_020c0bf4();
extern M2C_UNK data_020e745c;
extern M2C_UNK data_02107b98;
s32 func_020a140c(s32 arg0) {
    s32 sp8[4];
    s32 var_r2;
    s32 var_r3;
    void *temp_r0;
    void *var_ip;
    var_r2 = 0;
    var_r3 = arg0;
    var_ip = arg0 + 0x2B0;
    do {
        *((s32 *) (((s8 *) var_r3) + 0x2B0))   = 0;
        *((s32 *) (((s8 *) var_r3) + 0x2B4))   = 0;
        *((void **) (((s8 *) var_r3) + 0x2B8)) = (void *) 0;
        temp_r0                                = *((void **) (((s8 *) arg0) + 0x290));
        if (!(temp_r0 == 0)) {
            *((void **) (((s8 *) var_r3) + 0x2B8))                             = temp_r0;
            *((void **) (((s8 *) (*((void **) (((s8 *) arg0) + 0x290)))) + 4)) = var_ip;
        } else {
            *((void **) (((s8 *) arg0) + 0x28C)) = var_ip;
        }
        var_r2 += 1;
        *((void **) (((s8 *) arg0) + 0x290)) = var_ip;
        var_r3 += 0xC;
        var_ip += 0xC;
    } while (var_r2 < 0x400);
    *((void **) (((s8 *) arg0) + 0x294)) = (void *) (*((void **) (((s8 *) arg0) + 0x28C)));
    if (func_02098d00(&data_02107b98) != 0) {
        func_020bddc0(sp8);
        func_020bdde4(sp8, (s32) (*((s16 *) (((s8 *) (&data_020e745c)) + 0))),
                      (s32) (*((s16 *) (((s8 *) (&data_020e745c)) + 2))));
        func_020c0bf4(0x04000020, sp8, 0x80, 0x60, 1, 1);
        func_020c0bf4(0x04000030, sp8, 0x80, 0x60, 1, 1);
        func_020c0bf4(0x04001020, sp8, 0x80, 0x60, 1, 1);
        func_020c0bf4(0x04001030, sp8, 0x80, 0x60, 1, 1);
    }
    *((s8 *) (((s8 *) arg0) + 0x36CE))  = 0;
    *((s32 *) (((s8 *) arg0) + 0x36D4)) = 0;
    *((s16 *) (((s8 *) arg0) + 0x36D0)) = 0;
    return arg0 + 0x3600;
}
