/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7514();        /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();         /* extern */
M2C_UNK func_020abdb8();                    /* extern */
M2C_UNK func_020ac428(); /* extern */
M2C_UNK func_020acb28();                    /* extern */
M2C_UNK func_020ace08();              /* extern */
M2C_UNK func_020ad0b8();               /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_020b7b9c();                    /* extern */
M2C_UNK func_020bceb8(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov043_022270f4;
extern M2C_UNK data_ov043_02227460;

void func_ov043_022243b4(s32 arg0) {
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_020af454();
    if ((func_020a74d8(arg0 + 0x58) != 0) && (func_020a6f30(arg0 + 0x58) != 0)) {
        func_020a6b2c(sp24, arg0 + 0x58);
        func_020a7514(&data_021ec67c, sp24);
        func_020a6bcc(sp24);
        func_020b7b9c(arg0 + 0x58, 0);
        func_020bceb8(sp1C, &data_021ebfe9, 1, 0);
        func_020abc28(arg0 + 0x70, sp1C);
        func_02016c68(sp1C);
        func_020acb28(arg0 + 0x70, 0);
        func_020ad0b8(arg0 + 0x70, 0x1E, 0x1E);
        func_020a3818(sp2C, &data_ov043_022270f4);
        func_020abd84(arg0 + 0x70, sp2C, 1);
        func_020abdb8(arg0 + 0x70, 0x10E);
        func_020b7848(sp14, arg0 + 0x58);
        func_020ac428(arg0 + 0x70, sp14, 0, 0, 0, 1, 1);
        func_02016c74(sp14);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov043_02227460));
        func_020ace08(arg0 + 0x70, spC);
        func_02002a58(spC);
    }
}
