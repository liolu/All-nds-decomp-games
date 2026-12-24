/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_0209a8ec();        /* extern */
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a2a14();                  /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a77cc();              /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abe00();                    /* extern */
M2C_UNK func_020ac968();         /* extern */
M2C_UNK func_020ace88();                    /* extern */
M2C_UNK func_020aced0();                         /* extern */
M2C_UNK func_020ad194();                         /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b400c();              /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7774();                        /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov108_0222dd18;

void func_ov108_02225780(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    if (func_020b7774(0, 0x65) > 0x23) {
        func_020a77cc(sp18, arg0 + 0x1C);
        func_0209a8ec(sp10, sp18);
        func_020abc28(arg0 + 0x28, sp10);
        func_02016c68(sp10);
        func_020a6bcc(sp18);
        if (func_020a74d8(arg0 + 0x28) != 0) {
            if (func_020a6f30(arg0 + 0x28) != 0) {
                if (func_020a2a14(arg0 + 0x28, &data_021ec67c) != 0) {
                    func_020ad194(arg0 + 0x1C);
                    func_020aced0(arg0 + 0x1C);
                    func_020b400c(sp8, arg0 + 0x28);
                    func_020ac968(arg0 + 0x1C, sp8, 0x10D00000);
                    func_020a2660(sp8);
                }
            } else {
                func_020ad194(arg0 + 0x1C);
                func_020ace88(arg0 + 0x1C, 0xB);
                func_020abe00(arg0 + 0x1C, 1);
            }
        }
    } else {
        func_020ad194(arg0 + 0x1C);
        func_020ace88(arg0 + 0x1C, 0xB);
        func_020abe00(arg0 + 0x1C, 1);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov108_0222dd18));
    func_020b61e8(&data_021ebfe2, 0x2D, sp0);
    func_02002a58(sp0);
}
