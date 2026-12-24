/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001968();           /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a2290();                     /* extern */
M2C_UNK func_020a29e0();              /* extern */
M2C_UNK func_020a6d30();          /* extern */
M2C_UNK func_020a7958(); /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov095_02222804();        /* extern */
M2C_UNK func_ov095_022228fc();                /* extern */
s32 func_ov095_0222297c();            /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_ov095_02228f78;

void func_ov095_02222820(void *arg0) {
    s32 sp24[3];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];

    func_020a6d30(arg0 + 0x84, arg0 + 0x54, 0, 0);
    func_02001970(sp20, 0x1000);
    func_020a29e0(arg0 + 0x5C, sp20);
    if ((M2C_FIELD(arg0, u8 *, 0xBC) == 0) && (func_020a2290(arg0 + 0x5C, -7) != 0)) {
        func_02002008(sp14, -7);
        func_02001968(sp18, arg0 + 0x58);
        func_02001968(sp1C, arg0 + 0x54);
        func_02001c34(sp24, sp1C, sp18, sp14);
        func_ov095_02222804(sp8, 0x1000);
        func_020a7958(&data_021ebfe7, sp24, 9, sp8, 0, 0);
        M2C_FIELD(arg0, u8 *, 0xBC) = 1U;
    }
    if (func_ov095_0222297c(arg0 + 0x5C, arg0 + 0x2C) != 0) {
        func_020af454(arg0);
        func_ov095_022228fc(arg0);
        return;
    }
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov095_02228f78));
    func_020b61e8(&data_021ebfe2, 1, spC);
    func_02002a58(spC);
}
