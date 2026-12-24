/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020a77b0();           /* extern */
M2C_UNK func_020a7e60(); /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();              /* extern */
M2C_UNK func_020acdd8();              /* extern */
M2C_UNK func_020b400c();        /* extern */
s32 func_ov060_022235f4();               /* extern */
s32 func_ov060_022235fc();                    /* extern */
s32 func_ov060_022236bc();               /* extern */
M2C_UNK func_ov060_02223824();     /* extern */
M2C_UNK func_ov060_022238ac();                /* extern */
s32 func_ov060_022238cc();                    /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov060_02228fe0;
extern M2C_UNK data_ov060_02228fe8;
extern M2C_UNK data_ov060_02228ff0;

void func_ov060_022236c4(void *arg0) {
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 var_r4;

    if ((func_020a74d8(arg0 + 0xDF8) != 0) && (func_020a6f30(arg0 + 0xDF8) != 0)) {
        M2C_FIELD(arg0, s8 *, 0xDC4) = 0;
        func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov060_02228ff0));
        func_020a77b0(arg0 + 0xDF8, sp24);
        func_02002a58(sp24);
    }
    var_r4 = 0;
    if (func_ov060_022235fc(arg0 + 0xDC8) > 0) {
        do {
            func_ov060_022235f4(arg0 + 0xDC8, var_r4);
            if (func_020a74d8() != 0) {
                func_ov060_022235f4(arg0 + 0xDC8, var_r4);
                if (func_020a6f30() != 0) {
                    func_020a6b2c(sp1C, func_ov060_022235f4(arg0 + 0xDC8, var_r4));
                    func_020a7e60(sp2C, &data_021ec7a8, sp1C, 4, 1);
                    func_020aa8d0(func_ov060_022236bc(arg0 + 0xDD8, var_r4), sp2C);
                    func_020aa800(sp2C);
                    func_020a6bcc(sp1C);
                    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov060_02228fe8));
                    func_020acdd8(func_ov060_022235f4(arg0 + 0xDC8, var_r4), sp14);
                    func_02002a58(sp14);
                    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov060_02228fe0));
                    func_020a75c0(func_ov060_022235f4(arg0 + 0xDC8, var_r4), spC);
                    func_02002a58(spC);
                }
            }
            var_r4 += 1;
        } while (var_r4 < func_ov060_022235fc(arg0 + 0xDC8));
    }
    func_020b400c(sp4, &data_021ec67c);
    func_ov060_02223824(arg0 + 0x1C, sp4);
    func_020a2660(sp4);
    func_ov060_022238ac(arg0 + 0x1C);
    func_02016c80(arg0 + 0xE08);
    if (func_ov060_022238cc(arg0) == 0) {
        func_02016c80(arg0 + 0xE10);
    }
}
