/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a690c();                 /* extern */
M2C_UNK func_020a69a8();                 /* extern */
M2C_UNK func_020a6cb4();              /* extern */
M2C_UNK func_020a719c();                 /* extern */
M2C_UNK func_020a75c0();           /* extern */
M2C_UNK func_020a7600(); /* extern */
M2C_UNK func_020a77b0();           /* extern */
M2C_UNK func_020b40d4();                 /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov095_02222cb0();                /* extern */
M2C_UNK func_ov095_02222ddc();                      /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov095_02228f58;
extern M2C_UNK data_ov095_02228f60;
extern M2C_UNK data_ov095_02228f68;
extern M2C_UNK data_ov095_02228f70;

void func_ov095_02222bb0(void *arg0) {
    s32 sp30[3];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    func_ov095_02222ddc();
    func_02002008(sp24, 0);
    func_02002008(sp28, 0);
    func_02002008(sp2C, 0);
    func_02001c34(sp30, sp2C, sp28, sp24);
    func_020a6cb4(arg0 + 0x1C, sp30);
    func_020b40d4(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x44));
    func_020a719c(arg0 + 0x1C, 0);
    func_020a69a8(arg0 + 0x1C, 0x21);
    func_020a690c(arg0 + 0x1C, 1);
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov095_02228f70));
    func_020b61e8(&data_021ebfe2, 0x78, sp1C);
    func_02002a58(sp1C);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov095_02228f68));
    func_020a77b0(arg0 + 0x1C, sp14);
    func_02002a58(sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov095_02228f60));
    func_020a75c0(arg0 + 0x1C, spC);
    func_02002a58(spC);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov095_02228f58));
    func_02002008(sp8, 0xF);
    func_020a7600(arg0 + 0x1C, &data_021ec67c, sp8, sp0);
    func_02002a58(sp0);
    func_ov095_02222cb0(arg0);
}
