/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020a76a8();              /* extern */
M2C_UNK func_020a7770();   /* extern */
M2C_UNK func_020a7790();   /* extern */
s32 func_020aa570();                             /* extern */
M2C_UNK func_020adc10();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov039_022272c8;
extern M2C_UNK data_ov039_022272d0;
extern M2C_UNK data_ov039_022273a8;
extern M2C_UNK data_ov039_022273b0;
extern M2C_UNK data_ov039_022273b8;
extern M2C_UNK data_ov039_022273c0;
extern M2C_UNK data_ov039_022273d8;

void func_ov039_02226ab8(s32 arg0) {
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x1518) != 0) {
        if (func_020a6f30(arg0 + 0x1518) != 0) {
            func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov039_022273d8));
            func_020a75c0(arg0 + 0x1518, sp30);
            func_02002a58(sp30);
        }
        func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov039_022272c8));
        func_020a76a8(arg0 + 0x1518, sp28);
        func_02002a58(sp28);
    }
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov039_022272d0));
    func_020a75c0(&data_021ec67c, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov039_022273c0));
    func_020adc10(&data_021ec67c, sp18);
    func_02002a58(sp18);
    if (func_020aa570(arg0 + 0x6D4) != 0) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov039_022273b8));
        func_020a7770(&data_021ec67c, arg0 + 0x6D4, sp10);
        func_02002a58(sp10);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov039_022273b0));
        func_020a7790(&data_021ec67c, arg0 + 0x6D4, sp8);
        func_02002a58(sp8);
    }
    if (func_020aa570(arg0 + 0x6DC) != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov039_022273a8));
        func_020a7790(&data_021ec67c, arg0 + 0x6DC, sp0);
        func_02002a58(sp0);
    }
}
