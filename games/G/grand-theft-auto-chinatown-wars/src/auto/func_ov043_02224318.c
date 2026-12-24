/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b7f50(); /* extern */
extern M2C_UNK data_ov043_02227100;
extern M2C_UNK data_ov043_02227468;

void func_ov043_02224318(s32 arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];

    func_020af454();
    if ((func_020a74d8(arg0 + 0x58) != 0) && (func_020a6f30(arg0 + 0x58) != 0)) {
        func_020b7d30(arg0 + 0x58, 0xF);
        func_02002008(sp18, 1);
        func_02002008(sp1C, 0x28);
        func_020a3818(sp2C, &data_ov043_02227100);
        func_020b7f50(arg0 + 0x58, sp2C, 0, 1, 0x21, sp1C, sp18);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov043_02227468));
        func_020a3818(sp20, &data_ov043_02227100);
        func_02001970(sp14, 0x2000);
        func_020a7674(arg0 + 0x58, sp20, sp14, spC);
        func_02002a58(spC);
    }
}
