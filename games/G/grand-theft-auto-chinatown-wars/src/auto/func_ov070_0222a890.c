/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_020b785c();
void func_02016cbc();
s32 func_ov070_02226bd0();
void func_020a3818();
s32 func_ov070_02226bc8();
void func_ov070_0222a974();
s32 func_ov070_02226bc4();
s32 func_ov070_02226bbc();
void func_ov070_02226cb8();
void func_020af480();
extern M2C_UNK data_ov070_0222ec60;
extern M2C_UNK data_ov070_0222ecc8;
extern M2C_UNK data_ov070_0222ed4c;
extern M2C_UNK data_ov070_0222edc4;
extern M2C_UNK data_ov070_0222f558;

void func_ov070_0222a890(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp4[3];
    s32 sp0;
    M2C_UNK *var_r7;
    M2C_UNK *var_r6_2;
    s32 temp_r4;
    s32 temp_r7;
    s32 var_r5_2;
    s32 var_r6;

    sp0 = arg0;
    func_020af454(arg0);
    func_020b785c(arg0 + 0x1C, arg1);
    func_02016cbc(arg0 + 0xD8, arg2);
    var_r6                       = 0;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    if (func_ov070_02226bd0(arg0 + 0x24) > 0) {
        temp_r7 = sp0 + 0x24;
        do {
            func_020a3818((s32) sp1C, (s32) ((M2C_UNK *) ((s8 *) &data_ov070_0222ec60 + var_r6 * 0xC)));
            func_020a3818((s32) sp28, (s32) ((M2C_UNK *) ((s8 *) &data_ov070_0222ecc8 + var_r6 * 0xC)));
            func_ov070_0222a974(func_ov070_02226bc8(temp_r7, var_r6), (s32) sp28, (s32) sp1C);
            var_r6 += 1;
        } while (var_r6 < func_ov070_02226bd0(temp_r7));
    }
    var_r5_2 = 0;
    if (func_ov070_02226bc4(sp0 + 0x60) > 0) {
        var_r7   = &data_ov070_0222ed4c;
        var_r6_2 = &data_ov070_0222edc4;
        temp_r4  = sp0 + 0x60;
        do {
            func_020a3818((s32) sp4, (s32) var_r7);
            func_020a3818((s32) sp10, (s32) var_r6_2);
            func_ov070_0222a974(func_ov070_02226bbc(temp_r4, var_r5_2), (s32) sp10, (s32) sp4);
            func_ov070_02226cb8(func_ov070_02226bbc(temp_r4, var_r5_2), 1);
            var_r7   = (M2C_UNK *) ((s8 *) var_r7 + 0xC);
            var_r6_2 = (M2C_UNK *) ((s8 *) var_r6_2 + 0xC);
            var_r5_2 += 1;
        } while (var_r5_2 < func_ov070_02226bc4(temp_r4));
    }
    func_020af480(sp0, *(PAIR8 *) (&data_ov070_0222f558));
}
