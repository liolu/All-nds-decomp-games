/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a77b0();              /* extern */
M2C_UNK func_020ac968();         /* extern */
M2C_UNK func_020b400c();              /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov085_0222a038;
extern M2C_UNK data_ov085_0222a040;

void func_ov085_022223b4(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0) && (func_020a74d8(arg0 + 0x44) != 0)) {
        func_020b400c(sp10, arg0 + 0x44);
        func_020ac968(arg0 + 0x1C, sp10, 0x10100000);
        func_020a2660(sp10);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov085_0222a040));
        func_020a77b0(arg0 + 0x44, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov085_0222a038));
        func_020b61e8(&data_021ebfe2, 0x5A, sp0);
        func_02002a58(sp0);
    }
}
