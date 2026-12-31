/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_02075e30();
void func_0203c850();
s32 func_0203c76c();
M2C_UNK func_02079e74();                    /* extern */
extern M2C_UNK data_021bca48;

void func_0207ac48(s32 arg0, s32 arg1) {
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_6;
    s32 temp_r1_7;
    s32 var_r7;
    void *temp_r0;

    func_02075e30(arg0);
    var_r7 = 0;
    do {
        temp_r0 = arg0 + (var_r7 * 4);
        if (var_r7 >= arg1) {
            temp_r1 = M2C_FIELD(temp_r0, s32 *, 0x440);
            if (temp_r1 >= 0) {
                func_0203c850(&data_021bca48, temp_r1);
                ((struct { u8 p[0x440]; s32 v[1]; } *) (arg0))->v[var_r7] = -1;
            }
            temp_r1_2 = ((struct { u8 p[0x458]; s32 v[1]; } *) (arg0))->v[var_r7];
            if (temp_r1_2 >= 0) {
                func_0203c850(&data_021bca48, temp_r1_2);
                ((struct { u8 p[0x458]; s32 v[1]; } *) (arg0))->v[var_r7] = -1;
            }
            temp_r1_3 = ((struct { u8 p[0x470]; s32 v[1]; } *) (arg0))->v[var_r7];
            if (temp_r1_3 >= 0) {
                func_0203c850(&data_021bca48, temp_r1_3);
                ((struct { u8 p[0x470]; s32 v[1]; } *) (arg0))->v[var_r7] = -1;
            }
            func_02079e74(arg0, var_r7);
        } else {
            temp_r1_4 = M2C_FIELD(temp_r0, s32 *, 0x458);
            if (temp_r1_4 >= 0) {
                temp_r0_2 = func_0203c76c(&data_021bca48, temp_r1_4);
                if (temp_r0_2 != 0) {
                    M2C_FIELD(*(M2C_UNK *)temp_r0_2, M2C_UNK (**)(s32, s32), 0x50)(temp_r0_2, 0);
                }
            }
            temp_r1_5 = ((struct { u8 p[0x470]; s32 v[1]; } *) (arg0))->v[var_r7];
            if (temp_r1_5 >= 0) {
                func_0203c850(&data_021bca48, temp_r1_5);
                ((struct { u8 p[0x470]; s32 v[1]; } *) (arg0))->v[var_r7] = -1;
            }
        }
        var_r7 += 1;
    } while (var_r7 < 6);
    temp_r1_6 = M2C_FIELD(arg0, s32 *, 0x438);
    if (temp_r1_6 >= 0) {
        func_0203c850(&data_021bca48, temp_r1_6);
        M2C_FIELD(arg0, s32 *, 0x438) = -1;
    }
    temp_r1_7 = M2C_FIELD(arg0, s32 *, 0x43C);
    if (temp_r1_7 < 0) {
        return;
    }
    func_0203c850(&data_021bca48, temp_r1_7);
    M2C_FIELD(arg0, s32 *, 0x43C) = -1;
}
