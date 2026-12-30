#include "m2c.h"

s32 func_02097358();
void func_020bc008();
void func_020bc02c();
void func_020bee3c();
extern M2C_UNK data_020e4908;
extern M2C_UNK data_02104738;
s32 func_0209f8d0(s32 arg0) {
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
    if (func_02097358(&data_02104738) != 0) {
        func_020bc008(sp8);
        func_020bc02c(sp8, (s32) (*((s16 *) (((s8 *) (&data_020e4908)) + 0))),
                      (s32) (*((s16 *) (((s8 *) (&data_020e4908)) + 2))));
        func_020bee3c(0x04000020, sp8, 0x80, 0x60, 1, 1);
        func_020bee3c(0x04000030, sp8, 0x80, 0x60, 1, 1);
        func_020bee3c(0x04001020, sp8, 0x80, 0x60, 1, 1);
        func_020bee3c(0x04001030, sp8, 0x80, 0x60, 1, 1);
    }
    *((s8 *) (((s8 *) arg0) + 0x36CE))  = 0;
    *((s32 *) (((s8 *) arg0) + 0x36D4)) = 0;
    *((s16 *) (((s8 *) arg0) + 0x36D0)) = 0;
    return arg0 + 0x3600;
}
