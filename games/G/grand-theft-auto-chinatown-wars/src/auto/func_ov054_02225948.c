/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001970();              /* extern */
s32 func_020a1590();            /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a22a0();          /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abe24(); /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov054_022253b8();                   /* extern */
M2C_UNK func_ov054_02225a00();                   /* extern */
M2C_UNK func_ov054_02225a10();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov054_02228744;
extern M2C_UNK data_ov054_02228eb0;

void func_ov054_02225948(s32 arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp8[3];
    s32 sp4[1];
    s32 sp0[1];

    func_020a3818(sp14, &data_ov054_02228744);
    func_020a6cf8(sp20, &data_021ec67c);
    func_020a2998(sp2C, sp20, sp14);
    func_020a2990(sp4, sp2C);
    func_02001970(sp0, 0xA000);
    if (func_020a1590(sp4, sp0) != 0) {
        func_020a3818(sp8, &data_ov054_02228744);
        func_020abe24(&data_021ec67c, sp8, 1, 1);
    }
    func_ov054_02225a00(arg0 + 0x28);
    func_ov054_022253b8(arg0 + 0x26C);
    func_ov054_02225a10(arg0 + 0x6C);
    if (func_020a74d8(arg0 + 0x3AC) != 0) {
        func_020a72ac(arg0 + 0x3AC, 0);
    }
    func_020a22a0(func_020a1988(0), 0xF, 1, 0);
    func_020a3b24(0x3C, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov054_02228eb0));
}
