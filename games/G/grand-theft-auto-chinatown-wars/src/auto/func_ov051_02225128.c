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
M2C_UNK func_02002010();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a2234();                     /* extern */
s32 func_020a22f4();                       /* extern */
M2C_UNK func_020a29e0();           /* extern */
M2C_UNK func_020a29ec();        /* extern */
M2C_UNK func_020a2a98();           /* extern */
M2C_UNK func_020a2b24();        /* extern */
M2C_UNK func_020a2b30();   /* extern */
M2C_UNK func_020a4e64(); /* extern */
M2C_UNK func_020a6cb4();           /* extern */
M2C_UNK func_020a7b38();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov051_02225284();        /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov051_0222e1a0;

void func_ov051_02225128(void *arg0) {
    s32 sp5C[1];
    s32 sp58[1];
    s32 sp54[1];
    s32 sp50[1];
    s32 sp48[2];
    s32 sp44[1];
    s32 sp3C[2];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    func_02001970(sp44, 0x3243);
    func_020a2b30(sp48, M2C_FIELD(arg0, s32 *, 0xA8), sp44);
    func_020a29ec(sp50, sp48);
    func_ov051_02225284(sp38, func_020a22f4(sp50));
    func_020a4e64(sp3C, arg0 + 0x1C, sp38);
    func_020a2a98(arg0 + 0xA4, sp3C);
    M2C_FIELD(arg0, s32 *, 0xA8) = (s32) (M2C_FIELD(arg0, s32 *, 0xA8) + 0x2D0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0xA8) >= 0x5A0) {
        M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xA8) = (s32) (M2C_FIELD(arg0, s32 *, 0xA8) + 0x26C);
    if (func_020a2234(arg0 + 0x1C, 0) != 0) {
        func_02002008(sp34, 2);
        func_020a29e0(arg0 + 0x1C, sp34);
    } else {
        func_02002010(arg0 + 0x1C, 0);
    }
    func_02002008(sp28, 0);
    func_02002008(sp2C, 0);
    func_02002008(sp30, 0);
    func_02001c34(sp54, sp30, sp2C, sp28);
    func_02001968(sp18, arg0 + 0xA4);
    func_020a4e64(sp1C, arg0 + 0x20, sp18);
    func_020a7b38(sp24, sp1C);
    func_020a2b24(sp54, sp24);
    func_02001968(sp8, arg0 + 0xA4);
    func_020a4e64(spC, arg0 + 0x24, sp8);
    func_020a7b38(sp14, spC);
    func_020a2b24(sp58, sp14);
    func_02002010(sp5C, M2C_FIELD(arg0, s32 *, 0x64));
    func_020a6cb4(arg0 + 0x58, sp54);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov051_0222e1a0));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
