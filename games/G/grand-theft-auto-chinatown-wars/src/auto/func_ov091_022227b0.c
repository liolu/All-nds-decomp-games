/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a2290();                  /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6cf8();              /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020af454();                         /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7bd4();                             /* extern */
M2C_UNK func_020b7f50(); /* extern */
M2C_UNK func_020b884c();               /* extern */
M2C_UNK func_ov091_0222288c();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov091_02226d94;
extern M2C_UNK data_ov091_02226da0;
extern M2C_UNK data_ov091_02227658;
extern M2C_UNK data_ov091_02227660;

void func_ov091_022227b0(s32 arg0) {
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];

    if (func_020a74d8(arg0 + 0x74) != 0) {
        if (func_020b7bd4(arg0 + 0x74) == 0) {
            func_020a3818(sp2C, &data_ov091_02226da0);
            func_020a6cf8(sp38, arg0 + 0x74);
            func_020a2998(sp44, sp38, sp2C);
            func_020a2990(sp1C, sp44);
            if (func_020a2290(sp1C, 0x64) != 0) {
                func_020af454(arg0);
                func_02002008(sp14, 1);
                func_02002008(sp18, 0x28);
                func_020a3818(sp20, &data_ov091_02226d94);
                func_020b7f50(arg0 + 0x74, sp20, 0, 1, 0x21, sp18, sp14);
                func_020af480(arg0, *(PAIR8 *) (&data_ov091_02227660));
                return;
            }
            func_ov091_0222288c(arg0);
            func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov091_02227658));
            func_020b61e8(&data_021ebfe2, 0xA, spC);
            func_02002a58(spC);
            return;
        }
        func_020b884c(arg0 + 0x74, 1, 0x1E);
    }
}
