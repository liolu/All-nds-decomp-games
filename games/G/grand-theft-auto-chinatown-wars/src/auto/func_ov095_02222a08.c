/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001960();        /* extern */
M2C_UNK func_02001968();        /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02001c54();        /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1984();                   /* extern */
M2C_UNK func_020a29ec();        /* extern */
M2C_UNK func_020a2b24();        /* extern */
M2C_UNK func_020a6cb4();           /* extern */
M2C_UNK func_020a6d30(); /* extern */
M2C_UNK func_020b40d4();                 /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov095_02220c0c(); /* extern */
M2C_UNK func_ov095_02222b5c();        /* extern */
s32 func_ov095_02222b70();                       /* extern */
M2C_UNK func_ov095_02222b88(); /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov095_02228f50;

void func_ov095_02222a08(void *arg0) {
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp48[1];
    s32 sp44[1];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    func_020a1984(sp48);
    func_02001c44(sp58);
    func_ov095_02222b5c(sp44, func_ov095_02222b70(M2C_FIELD(arg0, s32 *, 0x48)));
    func_02001960(sp48, sp44);
    func_02001c54(sp58, arg0 + 0x2C);
    func_02001968(sp3C, sp48);
    func_ov095_02222b88(sp40, sp3C, 2);
    func_020a2b24(&sp58[2], sp40);
    func_020a6d30(arg0 + 0x1C, sp58, 0, 0);
    func_02002008(sp30, 0);
    func_02002008(sp34, 0);
    func_02002008(sp38, 0);
    func_02001c34(sp4C, sp38, sp34, sp30);
    func_02001c54(sp58, sp4C);
    func_ov095_02222b5c(sp2C, func_ov095_02222b70(M2C_FIELD(arg0, s32 *, 0x4C)));
    func_02001960(sp48, sp2C);
    func_02001968(sp1C, sp48);
    func_ov095_02220c0c(sp20, sp1C, 0xA);
    func_020a29ec(sp28, sp20);
    func_020a2b24(sp58, sp28);
    func_ov095_02222b5c(sp18, func_ov095_02222b70(M2C_FIELD(arg0, s32 *, 0x50)));
    func_02001960(sp48, sp18);
    func_02001968(sp8, sp48);
    func_ov095_02220c0c(spC, sp8, 5);
    func_020a29ec(sp14, spC);
    func_020a2b24(&sp58[1], sp14);
    func_020a6cb4(arg0 + 0x1C, sp58);
    func_020b40d4(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x44));
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) (M2C_FIELD(arg0, s32 *, 0x48) + 5);
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (M2C_FIELD(arg0, s32 *, 0x4C) + 4);
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) (M2C_FIELD(arg0, s32 *, 0x50) + 6);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x48) > 0x167) {
        M2C_FIELD(arg0, s32 *, 0x48) = 1;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov095_02228f50));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
