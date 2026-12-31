/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

void func_02079ddc();
void func_0203c850();
void func_02075e30();
extern M2C_UNK data_021bca48;

void func_0207ad78(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 var_r6;
    void *temp_r0;

    func_02079ddc(arg0, arg1, arg2, arg3);
    var_r6 = 0;
    do {
        temp_r1 = ((struct { u8 p[0x440]; s32 v[1]; } *) (arg0))->v[var_r6];
        if (temp_r1 >= 0) {
            func_0203c850(&data_021bca48, temp_r1);
            ((struct { u8 p[0x440]; s32 v[1]; } *) (arg0))->v[var_r6] = -1;
        }
        temp_r1_2 = ((struct { u8 p[0x458]; s32 v[1]; } *) (arg0))->v[var_r6];
        if (temp_r1_2 >= 0) {
            func_0203c850(&data_021bca48, temp_r1_2);
            ((struct { u8 p[0x458]; s32 v[1]; } *) (arg0))->v[var_r6] = -1;
        }
        temp_r1_3 = ((struct { u8 p[0x470]; s32 v[1]; } *) (arg0))->v[var_r6];
        if (temp_r1_3 >= 0) {
            func_0203c850(&data_021bca48, temp_r1_3);
            ((struct { u8 p[0x470]; s32 v[1]; } *) (arg0))->v[var_r6] = -1;
        }
        temp_r0 = arg0 + (var_r6 * 4);
        var_r6 += 1;
        M2C_FIELD(temp_r0, s32 *, 0x420) = 0;
    } while (var_r6 < 6);
    temp_r1_4 = M2C_FIELD(arg0, s32 *, 0x438);
    if (temp_r1_4 >= 0) {
        func_0203c850(&data_021bca48, temp_r1_4);
        M2C_FIELD(arg0, s32 *, 0x438) = -1;
    }
    temp_r1_5 = M2C_FIELD(arg0, s32 *, 0x43C);
    if (temp_r1_5 >= 0) {
        func_0203c850(&data_021bca48, temp_r1_5);
        M2C_FIELD(arg0, s32 *, 0x43C) = -1;
    }
    func_02075e30(arg0);
}
