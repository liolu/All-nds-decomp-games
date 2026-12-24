/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a4e64(); /* extern */
M2C_UNK func_020a6cf8();              /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a7600(); /* extern */
M2C_UNK func_020a7b38();        /* extern */
M2C_UNK func_020abc14();              /* extern */
M2C_UNK func_020abcc4();              /* extern */
M2C_UNK func_020ac968();         /* extern */
M2C_UNK func_020ace18();              /* extern */
M2C_UNK func_020ad0d0();          /* extern */
M2C_UNK func_020ad420();         /* extern */
M2C_UNK func_020b400c();              /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7774();                        /* extern */
s32 func_ov022_022233f8();      /* extern */
M2C_UNK func_ov022_0222490c(); /* extern */
s32 func_ov022_02225484();                          /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov022_0222a798;
extern M2C_UNK data_ov022_0222a7a0;
extern M2C_UNK data_ov022_0222a7a8;
extern M2C_UNK data_ov022_0222a7b0;

void func_ov022_02223224(s32 arg0) {
    s32 sp70[3];
    s32 sp68[2];
    s32 sp60[2];
    s32 sp58[2];
    s32 sp50[2];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp34[1];
    s32 sp2C[2];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r5;
    s32 temp_r5_2;

    if ((func_ov022_02225484() == 0) || (func_020a74d8(arg0 + 0x174) == 0)) {
        return;
    }
    func_020abcc4(sp68, arg0 + 0x174);
    temp_r5 = func_020a74d8(sp68);
    func_02016c74(sp68);
    if (temp_r5 != 0) {
        if (func_020b7774(0, 0x65) < 0x32) {
            func_020abcc4(sp60, arg0 + 0x1C);
            temp_r5_2 = func_020a74d8(sp60);
            func_02016c74(sp60);
            if (temp_r5_2 != 0) {
                func_020ad0d0(arg0 + 0x1C, 1, 0, 1);
                func_01fff558(sp58, arg0, *(PAIR8 *) (&data_ov022_0222a7b0));
                func_020ace18(arg0 + 0x1C, sp58);
                func_02002a58(sp58);
            } else {
                func_020abc14(sp50, arg0 + 0x174);
                func_020ad420(arg0 + 0x1C, sp50, 1);
                func_02016c68(sp50);
                func_01fff558(sp48, arg0, *(PAIR8 *) (&data_ov022_0222a7a8));
                func_020ace18(arg0 + 0x174, sp48);
                func_02002a58(sp48);
            }
        } else {
            func_020b400c(sp40, arg0 + 0x174);
            func_020ac968(arg0 + 0x1C, sp40, 0x100000);
            func_020a2660(sp40);
        }
    } else {
        func_020b400c(sp38, arg0 + 0x174);
        func_020ac968(arg0 + 0x1C, sp38, 0x100000);
        func_020a2660(sp38);
    }
    func_020a6cf8(sp70, arg0 + 0x174);
    func_ov022_0222490c(sp34, arg0, sp70);
    func_02001970(sp28, 0xF000);
    func_02001970(sp24, 0x4000);
    func_020a4e64(sp2C, sp28, sp24);
    if (func_ov022_022233f8(sp34, sp2C) != 0) {
        func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov022_0222a7a0));
        func_020b61e8(&data_021ebfe2, 0x1E, sp1C);
        func_02002a58(sp1C);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov022_0222a798));
    func_02001970(spC, 0xF000);
    func_02001970(sp8, 0x4000);
    func_020a4e64(sp10, spC, sp8);
    func_020a7b38(sp18, sp10);
    func_020a7600(arg0 + 0x1C, arg0 + 0x174, sp18, sp0);
    func_02002a58(sp0);
}
