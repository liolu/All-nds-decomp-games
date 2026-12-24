/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02001c54();        /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a17c8();                   /* extern */
M2C_UNK func_020a719c();              /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7d78();              /* extern */
M2C_UNK func_020aa640();        /* extern */
M2C_UNK func_020ac720();   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7b74();         /* extern */
extern M2C_UNK data_02162170;
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;

void func_020b0218(s32 arg0) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    func_020a719c(&data_021ec67c, 1);
    func_02001c44(sp28);
    if (func_020a74d8(arg0 + 0x38) != 0) {
        func_020b7b74(sp1C, arg0 + 0x38, 0);
        func_02001c54(sp28, sp1C);
    } else {
        func_020a7d78(sp8, arg0 + 0x48);
        func_020aa640(sp10, sp8);
        func_02001c54(sp28, sp10);
        func_020a17c8(sp8);
    }
    func_020ac720(&data_021ec67c, sp28, 0x20100000);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_02162170));
    func_020b61e8(&data_021ebfe2, 0x2D, sp0);
    func_02002a58(sp0);
}
