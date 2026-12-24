/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020ac720();   /* extern */
M2C_UNK func_ov058_02225814();        /* extern */
s32 func_ov058_0222616c();                       /* extern */
extern M2C_UNK data_ov058_0222d1d8;
extern M2C_UNK data_ov058_0222df90;

void func_ov058_02226188(s32 arg0) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    if (func_ov058_0222616c(arg0 + 0x1C) != 0) {
        func_ov058_02225814(sp14, arg0 + 0x1C);
        func_020a3818(sp28, &data_ov058_0222d1d8);
        func_020ac720(sp14, sp28, 0x20100000);
        func_02016c68(sp14);
        func_ov058_02225814(spC, arg0 + 0x1C);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov058_0222df90));
        func_02002008(sp8, 2);
        func_020a3818(sp1C, &data_ov058_0222d1d8);
        func_020a7674(spC, sp1C, sp8, sp0);
        func_02002a58(sp0);
        func_02016c68(spC);
    }
}
