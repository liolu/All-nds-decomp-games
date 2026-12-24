/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001968();        /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002010();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a2234();                  /* extern */
s32 func_020a2290();                  /* extern */
s32 func_020a22f4();                       /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a77b0();              /* extern */
M2C_UNK func_020aab5c();               /* extern */
s32 func_020aac08();                             /* extern */
s32 func_020b7be4();                             /* extern */
M2C_UNK func_020b8744();                         /* extern */
s32 _s32_div_f();                        /* extern */
M2C_UNK func_ov101_02226a04(); /* extern */
extern M2C_UNK data_ov101_0222c5e0;

void func_ov101_0222693c(s32 arg0) {
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x20) != 0) && (func_020a6f30(arg0 + 0x20) != 0) && (func_020aac08(arg0 + 0x28) != 0)) {
        func_02002008(sp10, _s32_div_f((func_020b7be4(arg0 + 0x20) - 0x1E) << 7, 0xE1));
        func_02001968(sp8, sp10);
        func_ov101_02226a04(spC, 0x80, sp8);
        if (func_020a2234(spC, 0x80) != 0) {
            func_02002010(spC, 0x80);
        }
        if (func_020a2290(spC, 0) != 0) {
            func_02002010(spC, 0);
        }
        func_020aab5c(arg0 + 0x28, func_020a22f4(spC), 0);
        if (func_020a22f4(spC) == 0x80) {
            func_020b8744(arg0 + 0x20);
            return;
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov101_0222c5e0));
        func_020a77b0(arg0 + 0x20, sp0);
        func_02002a58(sp0);
    }
}
