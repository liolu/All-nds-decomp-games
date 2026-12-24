/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7600(); /* extern */
M2C_UNK func_020ac968();         /* extern */
M2C_UNK func_020ad640();                    /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_020b79c4();                    /* extern */
M2C_UNK func_020b7b9c();                    /* extern */
M2C_UNK func_020b8618();                    /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov089_0222a198;

void func_ov089_022221ac(s32 arg0) {
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020b8618(arg0 + 0x1C, 1);
        func_020b7b9c(arg0 + 0x1C, 0);
        func_020b79c4(arg0 + 0x1C, 0xA);
        func_020ad640(arg0 + 0x1C, 8);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov089_0222a198));
        func_02001970(sp10, 0x32000);
        func_020a7600(&data_021ec67c, arg0 + 0x1C, sp10, sp8);
        func_02002a58(sp8);
    }
    if ((func_020a74d8(arg0 + 0x24) != 0) && (func_020a6f30(arg0 + 0x24) != 0)) {
        func_020b400c(sp0, &data_021ec67c);
        func_020ac968(arg0 + 0x24, sp0, 0x100000);
        func_020a2660(sp0);
    }
}
