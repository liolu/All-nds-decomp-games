/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
typedef struct {
    s32 a;
    s32 b;
    s32 c;
} TRIPLE12;
typedef struct {
    s32 w[3];
} Copy12;

void func_0201d54c();
void func_02030a9c();
void func_0205aa38();
void func_020545b8();
void func_0201d1a8();
s32 func_0200edd0();
void func_02002254();
extern s32 data_0207aa1c;
extern s32 data_0207aa20;

void func_0205a854(void *arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp0[3];
    void *temp_r1;
    s32 temp_r1_2;
    s32 temp_r4;
    s32 var_r5;
    s32 temp_r6;
    s32 var_r7;

    func_0201d54c(arg0 + 0x54, arg0 + 0x3C);
    *(Copy12 *) sp18 = *(Copy12 *) (arg0 + 0xC4);
    func_0201d54c(arg0 + 0x30, sp18);
    *(Copy12 *) spC = *(Copy12 *) (arg0 + 0xA0);
    func_0201d54c(arg0 + 0x3C, spC);
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    *(Copy12 *) sp24             = *(Copy12 *) (arg0 + 0x54);
    M2C_FIELD(sp24, s32 *, 4)    = 0 - M2C_FIELD(sp24, s32 *, 4);
    *(Copy12 *) sp0              = *(Copy12 *) sp24;
    func_02030a9c(arg0, (*(s32 *) sp0), M2C_FIELD(sp0, s32 *, 4));
    func_0205aa38(arg0, *(TRIPLE12 *) ((s8 *) (arg0) + 0x24));
    M2C_FIELD(arg0, s32 *, 0x9C) = (s32) M2C_FIELD(arg0, s32 *, 0x88);
    func_020545b8(arg0 + 0x9C, arg0 + 0x74, arg0 + 0x78);
    func_0201d1a8(arg0 + 0x8C);
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) (0 - M2C_FIELD(arg0, s32 *, 0xC4));
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (0 - M2C_FIELD(arg0, s32 *, 0xC8));
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) (0 - M2C_FIELD(arg0, s32 *, 0xCC));
    temp_r1_2                    = M2C_FIELD(arg0, s32 *, 0x58);
    if (temp_r1_2 < 0) {
        M2C_FIELD(arg0, s32 *, 0x58) = (s32) (temp_r1_2 + data_0207aa1c);
    } else if (temp_r1_2 >= (s32) data_0207aa1c) {
        M2C_FIELD(arg0, s32 *, 0x58) = (s32) (temp_r1_2 - data_0207aa1c);
    }
    M2C_FIELD(arg0, s32 *, 0x8C) = 1;
    temp_r4                      = M2C_FIELD(arg0, s32 *, 0x3C);
    var_r5                       = M2C_FIELD(arg0, s32 *, 0x40);
    temp_r6                      = M2C_FIELD(arg0, s32 *, 0x54);
    var_r7                       = M2C_FIELD(arg0, s32 *, 0x58);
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
