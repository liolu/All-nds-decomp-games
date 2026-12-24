/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a2a14();                  /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7628(); /* extern */
M2C_UNK func_020a77b0();              /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ace18();              /* extern */
M2C_UNK func_020b400c();              /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b83e0(); /* extern */
M2C_UNK func_ov022_0222455c();                   /* extern */
s32 func_ov022_02225484();                          /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov022_0222a748;
extern M2C_UNK data_ov022_0222a750;
extern M2C_UNK data_ov022_0222a758;
extern M2C_UNK data_ov022_0222a760;

void func_ov022_02223850(s32 arg0) {
    s32 sp40[2];
    s32 sp38[2];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];
    s32 temp_r5;

    if (func_ov022_02225484() == 0) {
        return;
    }
    if (func_020a74d8(arg0 + 0x134) != 0) {
        func_020abcc4(sp40, &data_021ec67c);
        temp_r5 = func_020a2a14(sp40, arg0 + 0x134);
        func_02016c74(sp40);
        if (temp_r5 != 0) {
            func_020b400c(sp38, arg0 + 0x174);
            func_02002008(sp30, 1);
            func_02002008(sp34, 0x28);
            func_020b83e0(arg0 + 0x134, sp38, 1, 1, 0x4210, sp34, sp30);
            func_020a2660(sp38);
            func_020b7d30(arg0 + 0x134, 0x78);
            func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov022_0222a760));
            func_020b61e8(&data_021ebfe2, 0x1B, sp28);
            func_02002a58(sp28);
            func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov022_0222a758));
            func_020a77b0(arg0 + 0x134, sp20);
            func_02002a58(sp20);
            func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov022_0222a750));
            func_020ace18(arg0 + 0x1C, sp18);
            func_02002a58(sp18);
            func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov022_0222a748));
            func_02001970(sp14, 0xF000);
            func_020a7628(arg0 + 0x134, arg0 + 0x174, sp14, spC);
            func_02002a58(spC);
            return;
        }
        func_ov022_0222455c(arg0);
    }
}
