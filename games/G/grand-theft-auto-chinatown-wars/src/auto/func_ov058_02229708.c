/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_ov058_02227570();               /* extern */
s32 func_ov058_022275ec();               /* extern */
M2C_UNK func_ov058_02227f54();        /* extern */
M2C_UNK func_ov058_02228bb4(); /* extern */
M2C_UNK func_ov058_02228c14();                      /* extern */
M2C_UNK func_ov058_02228df0(); /* extern */
M2C_UNK func_ov058_02228e18();                      /* extern */
M2C_UNK func_ov058_02229850(); /* extern */
M2C_UNK func_ov058_0222b0f0();                /* extern */
extern M2C_UNK data_ov058_0222d1e4;
extern M2C_UNK data_ov058_0222d1f0;
extern s32 data_ov058_0222d334;
extern M2C_UNK data_ov058_0222d3f8;
extern M2C_UNK data_ov058_0222d548;
extern M2C_UNK data_ov058_0222d880;

void func_ov058_02229708(void *arg0) {
    s32 sp80[3];
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp20;
    M2C_UNK *var_r7;
    s32 *var_r6;
    s32 var_r4;
    s32 var_r4_2;

    var_r7 = &data_ov058_0222d3f8;
    var_r6 = &data_ov058_0222d334;
    var_r4 = 0;
    sp20   = arg0 + 0x1068;
    do {
        func_ov058_0222b0f0(arg0);
        func_ov058_02227f54(sp24, func_ov058_022275ec(arg0 + 0x316C, M2C_FIELD(arg0, s32 *, 0x331C)));
        func_020a3818(sp80, var_r7);
        func_ov058_02228bb4(func_ov058_02227570(arg0 + 0x184C, var_r4), sp80, *var_r6, 1, 8, 0x28, 0x28, 0x23, sp24, 0x96,
                            sp20, 1);
        func_02016c74(sp24);
        func_ov058_02227570(arg0 + 0x184C, var_r4);
        func_ov058_02228c14();
        var_r4 += 1;
        var_r7 = (M2C_UNK *) ((s8 *) var_r7 + 0xC);
        var_r6 = (s32 *) ((s8 *) var_r6 + 4);
    } while (var_r4 < 3);
    func_020a3818(sp5C, &data_ov058_0222d548);
    func_020a3818(sp68, &data_ov058_0222d1e4);
    func_020a3818(sp74, &data_ov058_0222d1e4);
    func_ov058_02229850(func_ov058_02227570(arg0 + 0x184C, 0), sp74, sp68, sp5C, arg0 + 0x2C0);
    func_020a3818(sp44, &data_ov058_0222d1f0);
    func_020a3818(sp50, &data_ov058_0222d1e4);
    func_ov058_02228df0(func_ov058_02227570(arg0 + 0x184C, 1), sp50, sp44);
    func_020a3818(sp2C, &data_ov058_0222d1f0);
    func_020a3818(sp38, &data_ov058_0222d1e4);
    func_ov058_02228df0(func_ov058_02227570(arg0 + 0x184C, 2), sp38, sp2C);
    var_r4_2 = 0;
    do {
        func_ov058_02227570(arg0 + 0x184C, var_r4_2);
        func_ov058_02228e18();
        var_r4_2 += 1;
    } while (var_r4_2 < 3);
    func_020af480(arg0, *(PAIR8 *) (&data_ov058_0222d880));
}
