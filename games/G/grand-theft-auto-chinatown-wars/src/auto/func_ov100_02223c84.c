/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a7564();        /* extern */
M2C_UNK func_020abf90();                    /* extern */
M2C_UNK func_020ac428(); /* extern */
M2C_UNK func_020ace08();              /* extern */
M2C_UNK func_020ad194();                         /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b7848();              /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov100_02228770;
extern M2C_UNK data_ov100_02229078;

void func_ov100_02223c84(s32 arg0) {
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];

    func_020af454();
    if ((func_020a74d8(arg0 + 0x40) != 0) && (func_020a6f30(arg0 + 0x40) != 0) && (func_020a74d8(arg0 + 0x50) != 0) &&
        (func_020a6f30(arg0 + 0x50) != 0)) {
        func_020ad194(arg0 + 0x40);
        func_020b7848(sp14, arg0 + 0x50);
        func_020ac428(arg0 + 0x40, sp14, 0, 0, 0, 1, 1);
        func_02016c74(sp14);
        func_020abf90(arg0 + 0x40, 1);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov100_02229078));
        func_020ace08(arg0 + 0x40, spC);
        func_02002a58(spC);
    }
    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_020a3818(sp1C, &data_ov100_02228770);
        func_020a7564(&data_021ec67c, sp1C);
    }
}
