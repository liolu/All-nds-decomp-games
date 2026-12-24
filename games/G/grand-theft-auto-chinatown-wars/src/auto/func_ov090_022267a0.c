/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6cf8();              /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020a7674(); /* extern */
s32 func_ov090_022218c4();                  /* extern */
s32 func_ov090_022218cc();                       /* extern */
M2C_UNK func_ov090_02221d20();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov090_02227ce0;
extern M2C_UNK data_ov090_02227ce8;
extern M2C_UNK data_ov090_02227cf0;

void func_ov090_022267a0(s32 arg0) {
    s32 sp1C[3];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;
    s32 var_r5;

    if ((func_020a74d8(arg0 + 0xE8) != 0) && (func_020a6f30(arg0 + 0xE8) != 0)) {
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov090_02227cf0));
        func_020a75c0(arg0 + 0xE8, sp14);
        func_02002a58(sp14);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov090_02227ce8));
        func_020a6cf8(sp1C, arg0 + 0xE8);
        func_02001970(sp10, 0x1E000);
        func_020a7674(&data_021ec67c, sp1C, sp10, sp8);
        func_02002a58(sp8);
    }
    var_r5 = 0;
    if (func_ov090_022218cc(arg0 + 0x1C) > 0) {
        temp_r4 = arg0 + 0x1C;
        do {
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov090_02227ce0));
            func_ov090_02221d20(func_ov090_022218c4(temp_r4, var_r5) + 0x1C, sp0);
            func_02002a58(sp0);
            var_r5 += 1;
        } while (var_r5 < func_ov090_022218cc(temp_r4));
    }
}
