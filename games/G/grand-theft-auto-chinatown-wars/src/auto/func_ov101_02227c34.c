/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6f30();                                /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_020b7848();              /* extern */
s32 func_ov101_022240d8();               /* extern */
M2C_UNK func_ov101_022247fc();        /* extern */
s32 func_ov101_0222631c();               /* extern */
M2C_UNK func_ov101_022264e8(); /* extern */
s32 func_ov101_02227284();               /* extern */
M2C_UNK func_ov101_02227e10();                      /* extern */
M2C_UNK func_ov101_02227ec4();        /* extern */
s32 func_ov101_02227ed0();               /* extern */
M2C_UNK func_ov101_02227ed8(); /* extern */
M2C_UNK func_ov101_02227f20();                      /* extern */
M2C_UNK func_ov101_02227fb8();        /* extern */
extern M2C_UNK data_ov101_0222c268;
extern M2C_UNK data_ov101_0222c270;

void func_ov101_02227c34(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK spC;
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8;
    s32 var_r4;
    s32 var_r7;

    var_r4 = arg1;
    sp8    = arg2;
    var_r7 = arg3;
    func_ov101_022240d8(arg0 + 0x105C, 0);
    if ((func_020a74d8() == 0) || (func_ov101_022240d8(arg0 + 0x105C, 0), (func_020a6f30() == 0)) ||
        (func_ov101_022240d8(arg0 + 0x105C, 1), (func_020a74d8() == 0)) ||
        (func_ov101_022240d8(arg0 + 0x105C, 1), (func_020a6f30() == 0))) {
        return;
    }
    if ((var_r4 != -1) && (sp8 != -1) && (var_r4 < sp8)) {
        spC = arg0;
        spC = arg0 + 0x1C;
        do {
            func_020b7848(sp48, func_ov101_022240d8(arg0 + 0x105C, 0));
            func_020b7848(sp40, func_ov101_022240d8(arg0 + 0x105C, 1));
            func_ov101_022264e8(func_ov101_0222631c(spC, var_r4), var_r4, 2, sp48, sp40);
            func_02016c74(sp40);
            func_02016c74(sp48);
            func_ov101_0222631c(spC, var_r4);
            func_ov101_02227e10();
            if (M2C_FIELD(arg0, u8 *, 0x107C) == 0) {
                func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov101_0222c270));
                func_ov101_02227ec4(func_ov101_0222631c(spC, var_r4), sp38);
                func_02002a58(sp38);
            }
            var_r4 += 1;
        } while (var_r4 < sp8);
    }
    if ((var_r7 != -1) && (arg4 != -1) && (var_r7 < arg4)) {
        do {
            func_ov101_022247fc(sp30, func_ov101_02227ed0(arg0 + 0x1080, 0));
            func_ov101_022247fc(sp28, func_ov101_02227ed0(arg0 + 0x1080, 1));
            func_020b7848(sp20, func_ov101_022240d8(arg0 + 0x105C, 0));
            func_020b7848(sp18, func_ov101_022240d8(arg0 + 0x105C, 1));
            func_ov101_02227ed8(func_ov101_02227284(arg0 + 0xD3C, var_r7), var_r7, sp30, sp28, sp20, sp18);
            func_02016c74(sp18);
            func_02016c74(sp20);
            func_020b01b8(sp28);
            func_020b01b8(sp30);
            func_ov101_02227284(arg0 + 0xD3C, var_r7);
            func_ov101_02227f20();
            if (M2C_FIELD(arg0, u8 *, 0x107C) == 0) {
                func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov101_0222c268));
                func_ov101_02227fb8(func_ov101_02227284(arg0 + 0xD3C, var_r7), sp10);
                func_02002a58(sp10);
            }
            var_r7 += 1;
        } while (var_r7 < arg4);
    }
}
