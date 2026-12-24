/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001ff8();        /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a15a0();            /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6cf8();              /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020ac720();         /* extern */
M2C_UNK func_020af480();          /* extern */
extern M2C_UNK data_ov063_0222e55c;
extern M2C_UNK data_ov063_0222e574;
extern M2C_UNK data_ov063_0222f190;
extern M2C_UNK data_ov063_0222f198;

void func_ov063_02223bc0(s32 arg0) {
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x20) != 0) {
        func_020a6cf8(sp74, arg0 + 0x20);
        func_020a3818(sp2C, &data_ov063_0222e55c);
        func_02001ff8(sp38, sp74);
        func_020a3818(sp50, &data_ov063_0222e574);
        func_02001ff8(sp5C, sp74);
        func_020a2998(sp68, sp5C, sp50);
        func_020a2990(sp10, sp68);
        func_020a2998(sp44, sp38, sp2C);
        func_020a2990(spC, sp44);
        if (func_020a15a0(sp10, spC) != 0) {
            func_020a3818(sp20, &data_ov063_0222e574);
            func_020ac720(arg0 + 0x20, sp20, 0x03000000);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov063_0222f198));
            func_02002008(sp8, 3);
            func_020a3818(sp14, &data_ov063_0222e574);
            func_020a7674(arg0 + 0x20, sp14, sp8, sp0);
            func_02002a58(sp0);
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov063_0222f190));
    }
}
