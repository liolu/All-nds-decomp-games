/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02001c54();        /* extern */
M2C_UNK func_02002010();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a17c8();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a1a68();               /* extern */
M2C_UNK func_020a6d30(); /* extern */
M2C_UNK func_020a719c();              /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a7d78();              /* extern */
s32 func_020a7d90();                             /* extern */
M2C_UNK func_020aa640();        /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020abe24(); /* extern */
M2C_UNK func_020ac720();   /* extern */
M2C_UNK func_020af454();                            /* extern */
s32 func_020b0384();                             /* extern */
M2C_UNK func_020b0aa4();              /* extern */
M2C_UNK func_020b40d4();              /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7b74();   /* extern */
extern M2C_UNK data_02161f08;
extern M2C_UNK data_02162300;
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;

void func_020b0934(s32 arg0) {
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp30[5];
    s32 sp20[4];
    s32 sp10[4];
    s32 sp0[4];

    func_020af454();
    func_020a7d78(&sp20[2], arg0 + 0x48);
    func_020aa640(sp68, &sp20[2]);
    func_020a17c8(&sp20[2]);
    func_02002010(&sp68[2], 0);
    func_020abcc4(sp30, &data_021ec67c);
    if (func_020a74d8(sp30) != 0) {
        func_020a6d30(sp30, sp68, 0, 0);
        if (func_020b0384(arg0) != 0) {
            func_020abcc4(sp20, &data_021ec67c);
            func_020b40d4(sp20, func_020a7d90(arg0 + 0x48));
            func_02016c74(sp20);
        } else {
            func_020abcc4(&sp10[2], &data_021ec67c);
            func_020b40d4(&sp10[2], func_020a7d90(arg0 + 0x48) - 0xB4);
            func_02016c74(&sp10[2]);
        }
    }
    func_020a1a68(func_020a1988(0), 0, 0);
    func_02001c44(sp5C);
    if (func_020a74d8(sp30) != 0) {
        func_020b7b74(sp50, sp30, 0);
        func_02001c54(sp5C, sp50);
    } else {
        func_020a7d78(sp10, arg0 + 0x48);
        func_020aa640(sp44, sp10);
        func_02001c54(sp5C, sp44);
        func_020a17c8(sp10);
    }
    func_020abe24(&data_021ec67c, sp5C, 1, 1);
    func_020a1a68(func_020a1988(0), 1, 0);
    func_020a719c(&data_021ec67c, 1);
    func_020b0aa4(&sp30[2], arg0);
    func_020ac720(&data_021ec67c, &sp30[2], 0x20100000);
    func_01fff558(&sp0[2], arg0, *(PAIR8 *) (&data_02162300));
    func_020b61e8(&data_021ebfe2, 0xF, &sp0[2]);
    func_02002a58(&sp0[2]);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_02161f08));
    func_020b61e8(&data_021ebfe2, 0x28, sp0);
    func_02002a58(sp0);
    func_02016c74(sp30);
}
