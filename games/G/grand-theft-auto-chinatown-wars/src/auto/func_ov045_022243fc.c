/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6e68();         /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020abf64();              /* extern */
M2C_UNK func_020abf90();              /* extern */
M2C_UNK func_020ac720();   /* extern */
M2C_UNK func_020af454();                            /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov045_02226de0;

void func_ov045_022243fc(s32 arg0) {
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];

    func_020af454();
    if ((func_020a74d8(arg0 + 0x44) != 0) && (func_020a6f30(arg0 + 0x44) != 0)) {
        func_020a6e68(spC, arg0 + 0x44, arg0 + 0x50);
        func_020abf64(&data_021ec67c, 0);
        func_020abf90(&data_021ec67c, 1);
        func_020ac720(&data_021ec67c, spC, 0x100000);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov045_02226de0));
        func_02001970(sp8, 0x1000);
        func_020a7674(&data_021ec67c, spC, sp8, sp0);
        func_02002a58(sp0);
    }
}
