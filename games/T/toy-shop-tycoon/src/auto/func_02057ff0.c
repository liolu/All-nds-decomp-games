/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

void func_02024a54();
void func_0206e6c8();
void func_02024fb4();
void func_02025b58();
void func_02054f00();
void func_02026934();
extern s32 data_0207c668;
extern s32 data_0207c72c;
extern s32 data_0207c7cc;
extern s32 data_02085068;
extern s32 data_020857a8;

void func_02057ff0(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    u32 var_r7;
    u32 var_r7_2;

    func_02024a54(data_0207c668);
    var_r7 = 0;
    while (var_r7 < (u32) M2C_FIELD(arg0, u32 *, 0x288)) {
        temp_r1 = *(s32 *) (M2C_FIELD(arg0, s32 *, 0x28C) + (var_r7 * 4));
        if (temp_r1 != 0) {
            func_0206e6c8(data_0207c7cc, temp_r1);
            *(s32 *) (M2C_FIELD(arg0, s32 *, 0x28C) + (var_r7 * 4)) = 0;
        }
        var_r7 += 1;
    }
    var_r7_2 = 0;
    while (var_r7_2 < (u32) M2C_FIELD(arg0, u32 *, 0x298)) {
        temp_r1_2 = *(s32 *) (M2C_FIELD(arg0, s32 *, 0x29C) + (var_r7_2 * 4));
        if (temp_r1_2 != 0) {
            func_0206e6c8(data_0207c7cc, temp_r1_2);
            *(s32 *) (M2C_FIELD(arg0, s32 *, 0x29C) + (var_r7_2 * 4)) = 0;
        }
        var_r7_2 += 1;
    }
    func_02024fb4(data_020857a8);
    func_02024fb4(data_02085068);
    func_02025b58(data_0207c72c);
    func_02054f00(arg0);
    func_02026934(arg0 + 0x910);
    M2C_FIELD(arg0, s32 *, 0x850) = 0;
    M2C_FIELD(arg0, s32 *, 0x84C) = -1;
    M2C_FIELD(arg0, s32 *, 0x1D4) = 0;
    M2C_FIELD(arg0, s8 *, 0x328)  = 0;
}
