/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
s32 func_020a6f30();                          /* extern */
s32 func_020a6f4c();                          /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020a7600(); /* extern */
M2C_UNK func_020a76a8();           /* extern */
M2C_UNK func_020a77b0();           /* extern */
M2C_UNK func_020ace08();        /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020adc10();        /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov000_022058a4();                /* extern */
M2C_UNK func_ov000_02205c9c();     /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_022160ec;
extern M2C_UNK data_ov000_0221612c;
extern M2C_UNK data_ov000_02216134;
extern M2C_UNK data_ov000_0221613c;
extern M2C_UNK data_ov000_02216144;
extern M2C_UNK data_ov000_0221614c;
extern M2C_UNK data_ov000_02216374;
extern M2C_UNK data_ov000_02216384;
extern M2C_UNK data_ov000_02216814;
extern M2C_UNK data_ov000_0221681c;

void func_ov000_02205dac(void *arg0) {
    s32 sp54[2];
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp40[1];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    func_01fff558(sp54, arg0, *(PAIR8 *) (&data_ov000_02216814));
    func_020a75c0(&data_021ec67c, sp54);
    func_02002a58(sp54);
    func_01fff558(sp4C, arg0, *(PAIR8 *) (&data_ov000_02216374));
    func_020adc10(&data_021ec67c, sp4C);
    func_02002a58(sp4C);
    if (M2C_FIELD(arg0, s32 *, 0x70) != -1) {
        func_01fff558(sp44, arg0, *(PAIR8 *) (&data_ov000_0221612c));
        func_020b61e8(&data_021ebfe2, 1, sp44);
        func_02002a58(sp44);
    } else {
        func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov000_0221681c));
        func_02002008(sp40, 0x78);
        func_020a7600(arg0 + 0x1C, &data_021ec67c, sp40, sp38);
        func_02002a58(sp38);
    }
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        if ((func_020a6f30(arg0 + 0x1C) == 0) || (func_020a6f4c(arg0 + 0x1C) != 0)) {
            func_ov000_022058a4(arg0);
            return;
        }
        func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov000_02216384));
        func_020a75c0(arg0 + 0x1C, sp30);
        func_02002a58(sp30);
        func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov000_02216134));
        func_020a76a8(arg0 + 0x1C, sp28);
        func_02002a58(sp28);
        if (M2C_FIELD(arg0, u8 *, 0x7A) == 0) {
            func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov000_0221613c));
            func_020a77b0(arg0 + 0x1C, sp20);
            func_02002a58(sp20);
            func_ov000_02205c9c(sp18, arg0 + 0x2C);
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov000_022160ec));
            func_020ace18(sp18, sp10);
            func_02002a58(sp10);
            func_02016c68(sp18);
            return;
        }
        if (func_020a6f30(arg0 + 0x1C) != 0) {
            if (M2C_FIELD(arg0, u8 *, 0x7B) == 0) {
                func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov000_0221614c));
                func_020ace08(&data_021ec67c, sp8);
                func_02002a58(sp8);
                return;
            }
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_02216144));
            func_020ace18(&data_021ec67c, sp0);
            func_02002a58(sp0);
        }
    }
}
