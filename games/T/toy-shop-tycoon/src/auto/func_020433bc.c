/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_02025c68();
void func_02026934();
void func_0205b658();
void func_020271a0();
void func_02024fb4();
void func_02025b58();
extern s32 data_0207c72c;
extern s32 data_02085068;
extern s32 data_020857a8;

void func_020433bc(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;

    M2C_FIELD(arg0, s32 *, 0x18) = -0x10;
    func_02025c68(data_0207c72c, -0x10);
    func_02026934(arg0 + 0x84);
    func_02026934(arg0 + 0xF0);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x2A8);
    if ((temp_r4 != 0) && (temp_r4 != 0)) {
        func_0205b658(temp_r4);
        func_020271a0(temp_r4);
    }
    M2C_FIELD(arg0, s32 *, 0x2A8) = 0;
    temp_r4_2                     = M2C_FIELD(arg0, s32 *, 0x2B0);
    if ((temp_r4_2 != 0) && (temp_r4_2 != 0)) {
        func_0205b658(temp_r4_2);
        func_020271a0(temp_r4_2);
    }
    M2C_FIELD(arg0, s32 *, 0x2B0) = 0;
    func_02024fb4(data_020857a8);
    func_02024fb4(data_02085068);
    func_02025b58(data_0207c72c);
}
