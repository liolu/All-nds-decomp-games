/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a4e64(); /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020ac720();               /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov022_022233f8();      /* extern */
M2C_UNK func_ov022_0222490c(); /* extern */
s32 func_ov022_02225484();                          /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov022_0222a6c0;
extern M2C_UNK data_ov022_0222a6c8;

void func_ov022_02223cbc(s32 arg0) {
    s32 sp28[3];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    if (func_ov022_02225484() != 0) {
        func_02001ff8(sp28, arg0 + 0x15C);
        func_ov022_0222490c(sp24, arg0, sp28);
        func_02001970(sp18, 0x1E000);
        func_02001970(sp14, 0x2000);
        func_020a4e64(sp1C, sp18, sp14);
        if (func_ov022_022233f8(sp24, sp1C) != 0) {
            func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov022_0222a6c8));
            func_020b61e8(&data_021ebfe2, 0x1E, spC);
            func_02002a58(spC);
        }
        func_020ac720(arg0 + 0x1C, arg0 + 0x15C, 0x20100000);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov022_0222a6c0));
        func_02001970(sp8, 0x2800);
        func_020a7674(arg0 + 0x1C, arg0 + 0x15C, sp8, sp0);
        func_02002a58(sp0);
    }
}
