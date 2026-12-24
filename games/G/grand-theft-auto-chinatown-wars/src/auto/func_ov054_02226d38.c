/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020a7698();              /* extern */
M2C_UNK func_020a77b0();              /* extern */
M2C_UNK func_020ac2f0();              /* extern */
M2C_UNK func_020ace08();        /* extern */
M2C_UNK func_020b7cc0();                    /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b8c48();                    /* extern */
M2C_UNK func_ov054_022255bc();        /* extern */
M2C_UNK func_ov054_022267e0(); /* extern */
M2C_UNK func_ov054_02226ec4();              /* extern */
M2C_UNK func_ov054_02226efc();              /* extern */
M2C_UNK func_ov054_02226f18();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov054_02228a20;
extern M2C_UNK data_ov054_02228a28;
extern M2C_UNK data_ov054_02228a30;
extern M2C_UNK data_ov054_02228a38;
extern M2C_UNK data_ov054_02228a40;
extern M2C_UNK data_ov054_02228a48;
extern M2C_UNK data_ov054_02228a50;

void func_ov054_02226d38(s32 arg0) {
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_ov054_02226ec4(arg0 + 0x128, 0xD);
    func_ov054_02226efc(arg0 + 0x128, 1);
    func_ov054_022255bc(sp40, arg0 + 0x128);
    func_020ac2f0(sp40, 0x2000);
    func_02016c68(sp40);
    func_ov054_02226ec4(arg0 + 0x88, 0xD);
    func_ov054_02226efc(arg0 + 0x88, 1);
    func_ov054_022255bc(sp38, arg0 + 0x88);
    func_020ac2f0(sp38, 0x2000);
    func_02016c68(sp38);
    func_020b7d30(arg0 + 0x1C8, 0x1E);
    func_020b7cc0(arg0 + 0x1C8, 0xFF);
    func_020b8c48(arg0 + 0x1C8, 3);
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov054_02228a50));
    func_020a77b0(arg0 + 0x1C8, sp30);
    func_02002a58(sp30);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov054_02228a48));
    func_ov054_02226f18(arg0 + 0x6C, sp28);
    func_02002a58(sp28);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov054_02228a40));
    func_020ace08(&data_021ec67c, sp20);
    func_02002a58(sp20);
    if ((func_020a74d8(arg0 + 0x1C8) != 0) && (func_020a6f30(arg0 + 0x1C8) != 0)) {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov054_02228a38));
        func_020a75c0(arg0 + 0x1C8, sp18);
        func_02002a58(sp18);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov054_02228a30));
        func_020a7698(arg0 + 0x1C8, sp10);
        func_02002a58(sp10);
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov054_02228a28));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov054_02228a20));
    func_ov054_022267e0(arg0 + 0x28, sp8, sp0);
    func_02002a58(sp0);
    func_02002a58(sp8);
}
