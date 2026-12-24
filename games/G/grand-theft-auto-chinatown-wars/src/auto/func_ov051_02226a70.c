/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a2290();                  /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6cf8();              /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7564();              /* extern */
M2C_UNK func_020ac968();         /* extern */
M2C_UNK func_020af454();                         /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov051_0222d6e4;
extern M2C_UNK data_ov051_0222d6f0;
extern M2C_UNK data_ov051_0222e080;
extern M2C_UNK data_ov051_0222e088;

void func_ov051_02226a70(s32 arg0) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x40) != 0) {
        func_020a3818(sp20, &data_ov051_0222d6f0);
        func_020a6cf8(sp2C, arg0 + 0x40);
        func_020a2998(sp38, sp2C, sp20);
        func_020a2990(sp10, sp38);
        if (func_020a2290(sp10, 3) != 0) {
            func_020af454(arg0);
            func_020a3818(sp14, &data_ov051_0222d6e4);
            func_020a7564(arg0 + 0x40, sp14);
            func_020b400c(sp8, &data_021ec67c);
            func_020ac968(arg0 + 0x40, sp8, 0x10D00000);
            func_020a2660(sp8);
            func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222e088));
            return;
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov051_0222e080));
        func_020b61e8(&data_021ebfe2, 0xA, sp0);
        func_02002a58(sp0);
    }
}
