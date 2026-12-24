/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001ff8();        /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a2aa8();            /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ac720();   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020afb2c();              /* extern */
M2C_UNK func_020b0aa4();              /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b79c4();              /* extern */
M2C_UNK func_020b884c();         /* extern */
extern M2C_UNK data_02161fa0;
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;

void func_020b17b8(s32 arg0) {
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;
    s32 var_r5;

    func_020af454();
    func_020abcc4(sp30, &data_021ec67c);
    temp_r5 = func_020a74d8(sp30);
    func_02016c74(sp30);
    if (temp_r5 != 0) {
        func_020afb2c(sp50, arg0);
        func_020abcc4(sp28, &data_021ec67c);
        func_020b79c4(sp28, 0xD);
        func_02016c74(sp28);
        func_020abcc4(sp20, &data_021ec67c);
        func_020b400c(sp18, sp20);
        func_02001ff8(sp44, sp50);
        if (func_020a2aa8(sp44, sp18) == 2) {
            var_r5 = 1;
        } else {
            var_r5 = 0;
        }
        func_020a2660(sp18);
        func_02016c74(sp20);
        if (var_r5 != 0) {
            func_020abcc4(sp10, &data_021ec67c);
            func_020b884c(sp10, 8, 0x1E);
            func_02016c74(sp10);
        } else {
            func_020abcc4(sp8, &data_021ec67c);
            func_020b884c(sp8, 7, 0x1E);
            func_02016c74(sp8);
        }
    } else {
        func_020b0aa4(sp38, arg0);
        func_020ac720(&data_021ec67c, sp38, 0x20100000);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_02161fa0));
    func_020b61e8(&data_021ebfe2, 0x19, sp0);
    func_02002a58(sp0);
}
