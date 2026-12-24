/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov065_022226fc();
s32 func_020a74d8();
void func_020a6b2c();
void func_020a7e60();
s32 func_ov065_022226f4();
void func_020aa8d0();
void func_020aa800();
void func_020a6bcc();
void func_020a71f4();
void func_020b8bfc();
void func_020a75ac();
void func_020a7004();
void func_020ad640();
extern M2C_UNK data_021ec7a8;

void func_ov065_022241b0(s32 arg0) {
    s32 sp24[3];
    s32 sp1C[2];
    s32 temp_r4;
    s32 var_r5;

    var_r5  = 0;
    temp_r4 = arg0 + 0x34;
    do {
        if (func_020a74d8(func_ov065_022226fc(temp_r4, var_r5)) != 0) {
            func_020a6b2c(sp1C, func_ov065_022226fc(temp_r4, var_r5));
            func_020a7e60(sp24, &data_021ec7a8, sp1C, 4, 1);
            func_020aa8d0(func_ov065_022226f4((arg0 + 0x70), var_r5), sp24);
            func_020aa800(sp24);
            func_020a6bcc(sp1C);
            func_020a71f4(func_ov065_022226fc(temp_r4, var_r5), 1);
            func_020b8bfc(func_ov065_022226fc(temp_r4, var_r5), 0xC8);
            func_020a75ac(func_ov065_022226fc(temp_r4, var_r5), 0);
            func_020a7004(func_ov065_022226fc(temp_r4, var_r5), 0, 0, 0, 0, 0, 0, 0, 0, 0);
            func_020ad640(func_ov065_022226fc(temp_r4, var_r5), 0x1F);
        }
        var_r5 += 1;
    } while (var_r5 < 3);
}
