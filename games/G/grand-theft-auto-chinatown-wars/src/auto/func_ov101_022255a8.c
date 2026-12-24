/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ac32c();         /* extern */
M2C_UNK func_020ace18();        /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_020b8618();                    /* extern */
M2C_UNK func_020b884c();               /* extern */
M2C_UNK *func_ov101_022256e0();             /* extern */
s32 func_ov101_022256e8();      /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov101_0222c338;

void func_ov101_022255a8(s32 arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r6;

    if ((func_020a74d8(arg0 + 0x1C) == 0) || (func_020a6f30(arg0 + 0x1C) == 0)) {
        return;
    }
    func_020b8618(arg0 + 0x1C, 0);
    var_r6 = 0;
    var_r4 = 0;
    func_ov101_022256e0(arg0 + 0x34, 0);
    if (func_020a74d8() != 0) {
        func_ov101_022256e0(arg0 + 0x34, 0);
        if (func_020a6f30() != 0) {
            func_020abcc4(sp20, func_ov101_022256e0(arg0 + 0x34, 0));
            var_r6 = 1;
            if (func_020a74d8(sp20) != 0) {
                var_r4 = 1;
            }
        }
    }
    if (var_r6 != 0) {
        func_02016c74(sp20);
    }
    if (var_r4 != 0) {
        func_020ac32c(func_ov101_022256e0(arg0 + 0x34, 0), 0, 0);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov101_0222c338));
        func_020ace18(func_ov101_022256e0(arg0 + 0x34, 0), sp18);
        func_02002a58(sp18);
    }
    func_020abcc4(sp10, &data_021ec67c);
    temp_r4 = func_020a74d8(sp10);
    func_02016c74(sp10);
    if (temp_r4 != 0) {
        func_020abcc4(sp8, &data_021ec67c);
        func_020b7848(sp0, arg0 + 0x1C);
        if (func_ov101_022256e8(sp8, sp0) == 1) {
            var_r4_2 = 1;
        } else {
            var_r4_2 = 0;
        }
        func_02016c74(sp0);
        func_02016c74(sp8);
        if (var_r4_2 != 0) {
            func_020b884c(arg0 + 0x1C, 1, func_020b7774(0x2D, 0x3C));
            return;
        }
        func_020b884c(arg0 + 0x1C, 2, func_020b7774(0x2D, 0x3C));
    }
}
