/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020545f8();
void func_0201f020();
void func_0200bda4();
void func_02004948();
void func_02007ac4();
void func_020088d4();
extern M2C_UNK data_02178a30;
extern M2C_UNK data_027e0118;
extern M2C_UNK data_027e028c;

void func_ov142_02234f04(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r4;
    u32 var_r4;
    void **temp_r0;
    void *var_r5;

    var_r5 = arg0;
    func_020545f8();
    func_0201f020((s32) &data_027e028c, 0, 1);
    temp_r4 = M2C_FIELD(var_r5, s32 *, 0x90);
    if (temp_r4 != 0) {
        func_0200bda4(temp_r4);
        func_02004948(temp_r4);
    }
    M2C_FIELD(var_r5, s32 *, 0x90) = 0;
    temp_r0                        = M2C_FIELD(var_r5, void ***, 0xA0);
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
        }
        M2C_FIELD(var_r5, void ***, 0xA0) = NULL;
    }
    temp_r1 = M2C_FIELD(var_r5, s32 *, 0xA4);
    if (temp_r1 != 0) {
        func_02007ac4((s32) &data_027e0118, temp_r1, 1);
    }
    var_r4 = 0;
    do {
        temp_r1_2 = M2C_FIELD(var_r5, s32 *, 0xA8);
        if (temp_r1_2 != 0) {
            func_02007ac4((s32) &data_027e0118, temp_r1_2, 1);
            M2C_FIELD(var_r5, s32 *, 0xA8) = 0;
        }
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 2U);
    func_020088d4((s32) &data_02178a30, 1, 1);
}
