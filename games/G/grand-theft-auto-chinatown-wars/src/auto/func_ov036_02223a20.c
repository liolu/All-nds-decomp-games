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
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a239c();                    /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020a6d30(); /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a7564();        /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov036_02220ed8();   /* extern */
M2C_UNK func_ov036_0222212c();        /* extern */
s32 func_ov036_02222734();                          /* extern */
M2C_UNK func_ov036_02223398();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov036_02227b08;
extern M2C_UNK data_ov036_02227c68;

void func_ov036_02223a20(s32 arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020abcc4(sp10, &data_021ec67c);
    if ((func_020a74d8(sp10) != 0) && (func_020a6f30(sp10) != 0)) {
        func_ov036_02223398(arg0 + 0x1C);
        func_ov036_02220ed8(sp30, arg0 + 0x464, func_ov036_02222734());
        func_020a6cf8(sp24, sp10);
        func_020a6d30(sp10, sp24, 1, 1);
        func_02001ff8(sp18, sp30);
        func_020a7564(sp10, sp18);
        func_020a239c(func_020a1988(0), 0);
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov036_02227b08));
    func_ov036_0222212c(arg0, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov036_02227c68));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
    func_02016c74(sp10);
}
