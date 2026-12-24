/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6c54();                  /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                             /* extern */
s32 func_020a74f0();                       /* extern */
M2C_UNK func_020a75d0();        /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b8494();    /* extern */
s32 func_ov086_02225908();                       /* extern */
M2C_UNK func_ov086_02225914();        /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov086_0222a3e8;
extern M2C_UNK data_ov086_0222a3f8;

void func_ov086_02226054(s32 arg0) {
    s32 sp34[4];
    s32 sp2C[2];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 var_r6;
    s32 var_r4;
    s32 temp_r4;
    s32 var_r4_2;

    var_r6 = 0;
    var_r4 = 0;
    if (func_ov086_02225908(arg0 + 0x1C) != 0) {
        func_ov086_02225914(&sp34[2], arg0 + 0x1C);
        var_r6 = 1;
        if (func_020a6f30(&sp34[2]) != 0) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c68(&sp34[2]);
    }
    if (var_r4 != 0) {
        if ((func_020a74d8(arg0 + 0xE0) != 0) && (func_020a6f30(arg0 + 0xE0) != 0)) {
            func_ov086_02225914(sp34, arg0 + 0x1C);
            func_020abcc4(sp2C, sp34);
            temp_r4 = func_020a6c54(sp2C, arg0 + 0xE0);
            func_02016c74(sp2C);
            func_02016c68(sp34);
            if (temp_r4 != 0) {
                func_020b7d30(arg0 + 0xE0, 6);
                func_02002008(sp28, 1);
                func_020b8494(arg0 + 0xE0, 1, 0x20000021, sp28);
                func_ov086_02225914(sp20, arg0 + 0x1C);
                if (func_020a74f0(sp20) == 0) {
                    var_r4_2 = 1;
                } else {
                    var_r4_2 = 0;
                }
                func_02016c68(sp20);
                if (var_r4_2 != 0) {
                    func_ov086_02225914(sp18, arg0 + 0x1C);
                    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov086_0222a3f8));
                    func_020a75d0(sp18, sp10);
                    func_02002a58(sp10);
                    func_02016c68(sp18);
                } else {
                    func_020af480(arg0, *(PAIR8 *) (&data_ov086_0222a3e8));
                }
            }
        }
        func_020a8364(&data_021ec7a8, 0x4C9, 0, 0xD2, 1, 1, 1, 1);
    }
}
