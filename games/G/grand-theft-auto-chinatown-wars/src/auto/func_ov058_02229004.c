/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();
M2C_UNK func_020a3818();
M2C_UNK func_020a6cf8();
M2C_UNK func_020af480();
M2C_UNK func_020b01b8();
s32 func_ov058_02227548();
s32 func_ov058_022275ec();
M2C_UNK func_ov058_02227f54();
M2C_UNK func_ov058_022286e0();
M2C_UNK func_ov058_02228bb4();
M2C_UNK func_ov058_02228c14();
M2C_UNK func_ov058_02228e18();
M2C_UNK func_ov058_02229190();
M2C_UNK func_ov058_022291b0();
M2C_UNK func_ov058_022291e4();
M2C_UNK func_ov058_02229254();
M2C_UNK func_ov058_02229280();
M2C_UNK func_ov058_02229298();
M2C_UNK func_ov058_0222b0f0();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov058_0222d190;
extern M2C_UNK data_ov058_0222d19c;
extern M2C_UNK data_ov058_0222d1a8;
extern M2C_UNK data_ov058_0222d524;
extern M2C_UNK data_ov058_0222dfb8;
void func_ov058_02229004(void *arg0) {
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp24;
    M2C_UNK *var_r6;
    s32 sp20;
    s32 temp_r4;
    s32 var_r4;
    s32 var_r4_2;
    var_r6 = &data_ov058_0222d524;
    var_r4 = 0;
    do {
        func_ov058_0222b0f0(arg0);
        func_ov058_02227f54(sp30, func_ov058_022275ec(arg0 + 0x316C, *((s32 *) (((s8 *) arg0) + 0x331C))));
        sp20 = func_ov058_02227548(arg0 + 0x2344, var_r4);
        func_020a6cf8(sp74, &data_021ec67c);
        func_ov058_02228bb4(sp20, sp74, 0, 1, 8, 0x28, 0x28, 0x23, sp30, 0x96, arg0 + 0x1068, 0);
        func_02016c74(sp30);
        func_ov058_02227548(arg0 + 0x2344, var_r4);
        func_ov058_02228c14();
        func_020a3818(sp68, var_r6);
        func_ov058_02229190(func_ov058_02227548(arg0 + 0x2344, var_r4), sp68, arg0 + 0x2C0);
        var_r4 += 1;
        var_r6 = (M2C_UNK *) (((s8 *) var_r6) + 0xC);
    } while (var_r4 < 2);
    func_ov058_022286e0(sp28, arg0 + 0x106C);
    func_020a3818(sp5C, &data_ov058_0222d1a8);
    func_ov058_022291b0(func_ov058_02227548(arg0 + 0x2344, 0), sp28, sp5C, 0x10E, 0xFF, 0x96);
    func_020b01b8(sp28);
    func_ov058_02227548(arg0 + 0x2344, 0);
    func_ov058_022291e4();
    func_020a3818(sp44, &data_ov058_0222d19c);
    func_020a3818(sp50, &data_ov058_0222d190);
    func_ov058_02229254(func_ov058_02227548(arg0 + 0x2344, 0), sp50, sp44, 1);
    func_020a3818(sp38, &data_ov058_0222d19c);
    func_ov058_02229280(func_ov058_02227548(0x2344 + arg0, 1), sp38);
    temp_r4 = func_ov058_02227548(arg0 + 0x2344, 0);
    func_ov058_02229298(temp_r4, func_ov058_02227548(arg0 + 0x2344, 1), 1);
    var_r4_2 = 0;
    do {
        func_ov058_02227548(arg0 + 0x2344, var_r4_2);
        func_ov058_02228e18();
        var_r4_2 += 1;
    } while (var_r4_2 < 2);
    func_020af480(arg0, *((PAIR8 *) (&data_ov058_0222dfb8)));
}
