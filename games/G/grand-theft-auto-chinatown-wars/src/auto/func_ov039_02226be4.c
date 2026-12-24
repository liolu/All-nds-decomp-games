/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020a76a8();              /* extern */
extern M2C_UNK data_ov039_02227218;
extern M2C_UNK data_ov039_02227220;
extern M2C_UNK data_ov039_02227280;

void func_ov039_02226be4(s32 arg0) {
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0xA4) != 0) {
        if (func_020a6f30(arg0 + 0xA4) != 0) {
            func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov039_02227280));
            func_020a75c0(arg0 + 0xA4, sp14);
            func_02002a58(sp14);
        }
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov039_02227220));
        func_020a76a8(arg0 + 0xA4, spC);
        func_02002a58(spC);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov039_02227218));
        func_02002008(sp8, 0x4B);
        func_020a7674(arg0 + 0xA4, arg0 + 0x8C, sp8, sp0);
        func_02002a58(sp0);
    }
}
