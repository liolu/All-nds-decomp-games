/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020ac428(); /* extern */
M2C_UNK func_020ace08();              /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b7848();              /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov098_0222e840;

void func_ov098_02226bcc(s32 arg0) {
    s32 sp14[2];
    s32 spC[2];

    func_020af454();
    func_020abdb8(&data_021ec67c, 0x5A);
    if (func_020a74d8(arg0 + 0x44) != 0) {
        func_020b7848(sp14, arg0 + 0x44);
        func_020ac428(arg0 + 0x3C, sp14, 0, 0, 0, 1, 1);
        func_02016c74(sp14);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov098_0222e840));
        func_020ace08(arg0 + 0x3C, spC);
        func_02002a58(spC);
    }
}
