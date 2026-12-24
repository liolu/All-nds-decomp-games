/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a2290();                  /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6cf8();        /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af454();                         /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov051_02226e14();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov051_0222d7b0;
extern M2C_UNK data_ov051_0222df30;
extern M2C_UNK data_ov051_0222df38;

void func_ov051_02228904(s32 arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 var_r4;

    func_020abcc4(spC, &data_021ec67c);
    var_r4 = 0;
    if (func_020a74d8(spC) == 0) {
        func_020a3818(sp2C, &data_ov051_0222d7b0);
        func_020a6cf8(sp20, &data_021ec67c);
        func_020a2998(sp14, sp20, sp2C);
        func_020a2990(sp8, sp14);
        if (func_020a2290(sp8, 4) != 0) {
            var_r4 = 1;
        }
    }
    func_02016c74(spC);
    if (var_r4 != 0) {
        func_020af454(arg0);
        func_ov051_02226e14(arg0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222df38));
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov051_0222df30));
    func_020b61e8(&data_021ebfe2, 0xA, sp0);
    func_02002a58(sp0);
}
