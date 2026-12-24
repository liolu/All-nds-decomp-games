/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001968();           /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a6cf8();           /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020ac7d0();            /* extern */
M2C_UNK func_020ac8d8(); /* extern */
M2C_UNK func_020ac968();      /* extern */
M2C_UNK func_020b400c();           /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_ov105_02224da4(); /* extern */
M2C_UNK func_ov105_02225e44();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov105_0222cd88;
extern M2C_UNK data_ov105_0222cd90;

void func_ov105_02224e40(void *arg0) {
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x3C) != 0) {
        func_ov105_02225e44(arg0);
        if (M2C_FIELD(arg0, s32 *, 0x98) & 0x80000) {
            func_020b400c(sp1C, arg0 + 0x3C);
            func_020ac968(arg0 + 0x34, sp1C, 0x10D00000);
            func_020a2660(sp1C);
        } else {
            func_020ac7d0(arg0 + 0x34, 0x100000, 0);
            func_020b400c(sp14, arg0 + 0x3C);
            func_020a6cf8(sp24, arg0 + 0x3C);
            func_020ac8d8(arg0 + 0x34, sp14, sp24, M2C_FIELD(arg0, s32 *, 0x9C));
            func_020a2660(sp14);
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov105_0222cd90));
            func_02001968(sp10, arg0 + 0x74);
            func_ov105_02224da4(arg0, sp10, sp8);
            func_02002a58(sp8);
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov105_0222cd88));
        func_020b61e8(&data_021ebfe2, func_020b7774(0x5A, 0x78), sp0);
        func_02002a58(sp0);
    }
}
