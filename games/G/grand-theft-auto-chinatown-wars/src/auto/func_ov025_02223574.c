/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a2864(); /* extern */
M2C_UNK func_020a2908();              /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020a76a8();              /* extern */
M2C_UNK func_020adcd8();        /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_ov025_022236a4();                   /* extern */
M2C_UNK func_ov025_022236dc();                   /* extern */
M2C_UNK func_ov025_022237a4();        /* extern */
M2C_UNK func_ov025_022237b0(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov025_02224fc8;
extern M2C_UNK data_ov025_02224fd0;
extern M2C_UNK data_ov025_02225050;
extern M2C_UNK data_ov025_02225170;
extern M2C_UNK data_ov025_02225380;
extern M2C_UNK data_ov025_02225388;

void func_ov025_02223574(s32 arg0) {
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020a2864(arg0 + 0x58, 9, 0x23, 2, 0x60, arg0 + 0x5C, 0, 0);
    func_01fff558(sp40, arg0, *(PAIR8 *) (&data_ov025_02225170));
    func_020a2908(arg0 + 0x58, sp40);
    func_02002a58(sp40);
    func_ov025_022236a4(arg0 + 0x1C8);
    func_ov025_022236dc(arg0 + 0x1C8);
    func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov025_02225388));
    func_020adcd8(&data_021ec67c, sp38);
    func_02002a58(sp38);
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov025_02225380));
    func_ov025_022237a4(arg0 + 0x1A0, sp30);
    func_02002a58(sp30);
    func_020b7848(sp28, arg0 + 0x1C);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov025_02224fc8));
    func_ov025_022237b0(arg0 + 0x408, sp28, sp20);
    func_02002a58(sp20);
    func_02016c74(sp28);
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov025_02224fd0));
        func_020a75c0(arg0 + 0x1C, sp18);
        func_02002a58(sp18);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov025_02225050));
        func_020a76a8(arg0 + 0x1C, sp10);
        func_02002a58(sp10);
    }
}
