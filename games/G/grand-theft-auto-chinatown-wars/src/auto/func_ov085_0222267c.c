/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001960();              /* extern */
M2C_UNK func_02001968();              /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a15a0();                  /* extern */
M2C_UNK func_020a6cf8();              /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7674(); /* extern */
s32 func_020b7be4();                             /* extern */
M2C_UNK func_ov085_0222251c();                   /* extern */
M2C_UNK func_ov085_02222718(); /* extern */
extern M2C_UNK data_ov085_0222a010;

void func_ov085_0222267c(s32 arg0) {
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x44) != 0) {
        if (func_020b7be4(arg0 + 0x44) < 0x82) {
            func_02001970(sp10, 0x23000);
            func_02001960(arg0 + 0x30, sp10);
        }
        func_02001ff8(sp20, arg0 + 0x24);
        func_020a6cf8(sp14, arg0 + 0x44);
        func_ov085_02222718(spC, sp20, sp14);
        if (func_020a15a0(spC, arg0 + 0x30) != 0) {
            func_ov085_0222251c(arg0);
            return;
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov085_0222a010));
        func_02001968(sp8, arg0 + 0x30);
        func_020a7674(arg0 + 0x44, arg0 + 0x24, sp8, sp0);
        func_02002a58(sp0);
    }
}
