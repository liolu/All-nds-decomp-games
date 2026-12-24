/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

typedef struct {
    s32 w[3];
} Copy12;

void func_0201d54c();
s32 func_0200edd0();
void func_02002254();
extern s32 data_0207aa1c;
extern s32 data_0207aa20;

void func_0205a538(s32 arg0) {
    s32 sp0[6];
    s32 temp_r1;
    s32 temp_r4;
    s32 var_r5;
    s32 temp_r6;
    s32 var_r7;

    M2C_FIELD(arg0, s32 *, 0x8C) = 1;
    *(Copy12 *) (sp0 + 3)        = *(Copy12 *) (arg0 + 0xC4);
    func_0201d54c(arg0 + 0x30, (sp0 + 3));
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (0 - M2C_FIELD(arg0, s32 *, 0x30));
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (0 - M2C_FIELD(arg0, s32 *, 0x34));
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (0 - M2C_FIELD(arg0, s32 *, 0x38));
    *(Copy12 *) sp0              = *(Copy12 *) (arg0 + 0xA0);
    func_0201d54c(arg0 + 0x3C, sp0);
    temp_r1                      = 0 - M2C_FIELD(arg0, s32 *, 0x40);
    M2C_FIELD(arg0, s32 *, 0x40) = temp_r1;
    if (temp_r1 < 0) {
        M2C_FIELD(arg0, s32 *, 0x40) = (s32) (temp_r1 + data_0207aa1c);
    } else if (temp_r1 >= (s32) data_0207aa1c) {
        M2C_FIELD(arg0, s32 *, 0x40) = (s32) (temp_r1 - data_0207aa1c);
    }
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x3C);
    var_r5  = M2C_FIELD(arg0, s32 *, 0x40);
    temp_r6 = M2C_FIELD(arg0, s32 *, 0x54);
    var_r7  = M2C_FIELD(arg0, s32 *, 0x58);
    if (func_0200edd0(temp_r6 - temp_r4) > (s32) data_0207aa20) {
        if (temp_r6 > temp_r4) {
            var_r7 -= data_0207aa1c;
        } else {
            var_r5 -= data_0207aa1c;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = temp_r4;
    M2C_FIELD(arg0, s32 *, 0x54) = temp_r6;
    if (func_0200edd0(var_r7 - var_r5) > (s32) data_0207aa20) {
        if (var_r7 > var_r5) {
            var_r7 -= data_0207aa1c;
        } else {
            var_r5 -= data_0207aa1c;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x40) = var_r5;
    M2C_FIELD(arg0, s32 *, 0x58) = var_r7;
    func_02002254(arg0 + 0x48, arg0 + 0x30, arg0 + 0x60);
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
}
