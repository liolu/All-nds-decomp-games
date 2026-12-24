/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a6b2c();           /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7770();   /* extern */
s32 func_020aa5f0();    /* extern */
M2C_UNK func_020b7f50(); /* extern */
M2C_UNK func_ov059_02225f7c();                /* extern */
extern M2C_UNK data_ov059_02229160;
extern M2C_UNK data_ov059_02229460;

void func_ov059_02225fd4(void *arg0) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];
    s32 temp_r5;

    if ((func_020a74d8(arg0 + 0x34) != 0) && (func_020a6f30(arg0 + 0x34) != 0)) {
        func_02002008(sp28, 3);
        func_020a3818(sp38, (M2C_UNK *) ((s8 *) &data_ov059_02229160 + (0xC * M2C_FIELD(arg0, s32 *, 0x54))));
        func_020a1694(arg0 + 0x4C, sp38, sp28);
        func_020a6b2c(sp20, arg0 + 0x34);
        func_02001970(sp1C, 0x1000);
        temp_r5 = func_020aa5f0(arg0 + 0x4C, sp20, sp1C);
        func_020a6bcc(sp20);
        if (temp_r5 != 0) {
            func_ov059_02225f7c(arg0);
            return;
        }
        func_02002008(sp14, 1);
        func_02002008(sp18, 0x28);
        func_020a3818(sp2C, (M2C_UNK *) ((s8 *) &data_ov059_02229160 + (0xC * M2C_FIELD(arg0, s32 *, 0x54))));
        func_020b7f50(arg0 + 0x34, sp2C, 1, 0, 0x20000021, sp18, sp14);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov059_02229460));
        func_020a7770(arg0 + 0x34, arg0 + 0x4C, spC);
        func_02002a58(spC);
    }
}
