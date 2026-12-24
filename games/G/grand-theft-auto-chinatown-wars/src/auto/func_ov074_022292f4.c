/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02016c68();                   /* extern */
s32 func_020a1590();            /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020ad194();                   /* extern */
M2C_UNK func_020ad598();              /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_ov074_0222118c();              /* extern */
M2C_UNK func_ov074_02221a4c(); /* extern */
s32 func_ov074_022287c4();                       /* extern */
M2C_UNK func_ov074_02228bd8();        /* extern */
M2C_UNK func_ov074_02229420();        /* extern */
M2C_UNK func_ov074_022296b0();              /* extern */
M2C_UNK func_ov074_022296ec();              /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov074_0222ddd0;
extern M2C_UNK data_ov074_0222de9c;
extern M2C_UNK data_ov074_0222ee58;

void func_ov074_022292f4(s32 arg0) {
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r5;

    if (func_ov074_022287c4(arg0 + 0xB60) != 0) {
        func_ov074_02228bd8(sp2C, arg0 + 0xB60);
        func_020a3818(sp40, &data_ov074_0222de9c);
        func_020a6cf8(sp4C, sp2C);
        temp_r5 = func_020a1590(sp4C, sp40);
        func_02016c68(sp2C);
        if (temp_r5 != 0) {
            func_ov074_02228bd8(sp24, arg0 + 0xB60);
            func_020ad194(sp24);
            func_02016c68(sp24);
            func_ov074_02228bd8(sp1C, arg0 + 0xB60);
            func_020a3818(sp34, &data_ov074_0222ddd0);
            func_020abd84(sp1C, sp34, 1);
            func_02016c68(sp1C);
            func_ov074_02228bd8(sp14, arg0 + 0xB60);
            func_020abdb8(sp14, -0x5A);
            func_02016c68(sp14);
        }
    }
    func_020b400c(spC, &data_021ec67c);
    func_ov074_02229420(arg0 + 0xB60, spC);
    func_020a2660(spC);
    func_ov074_0222118c(arg0 + 0xB60, 0);
    func_02001970(sp8, 0x800);
    func_ov074_02221a4c(arg0 + 0xB60, 9, 0, sp8);
    func_ov074_022296b0(arg0 + 0xB60, 1);
    func_ov074_022296ec(arg0 + 0xB60, 1);
    func_ov074_02228bd8(sp0, arg0 + 0xB60);
    func_020ad598(sp0, 3);
    func_02016c68(sp0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov074_0222ee58));
}
