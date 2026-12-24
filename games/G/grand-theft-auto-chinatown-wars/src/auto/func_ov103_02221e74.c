/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1694();   /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7770();         /* extern */
M2C_UNK func_020b7f50(); /* extern */
extern M2C_UNK data_ov103_0222dbdc;
extern M2C_UNK data_ov103_0222e988;

void func_ov103_02221e74(s32 arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];

    if (func_020a74d8(arg0 + 0x44) != 0) {
        func_02002008(sp1C, 1);
        func_020a3818(sp2C, &data_ov103_0222dbdc);
        func_020a1694(arg0 + 0x6C, sp2C, sp1C);
        func_02002008(sp14, 1);
        func_02002008(sp18, 0x28);
        func_020a3818(sp20, &data_ov103_0222dbdc);
        func_020b7f50(arg0 + 0x44, sp20, 0, 0, 0, sp18, sp14);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov103_0222e988));
        func_020a7770(arg0 + 0x44, arg0 + 0x6C, spC);
        func_02002a58(spC);
    }
}
