/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6cf8();              /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020a7790();   /* extern */
M2C_UNK func_020a8364(); /* extern */
s32 func_020be358(); /* extern */
M2C_UNK func_ov101_0222954c();        /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov101_0222c5c8;
extern M2C_UNK data_ov101_0222c5e8;
extern M2C_UNK data_ov101_0222c608;

void func_ov101_02229464(s32 arg0) {
    s32 sp2C[3];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 var_r4;

    var_r4 = 0;
    if (func_020a74d8(arg0 + 0x19E0) != 0) {
        func_02002008(sp28, 5);
        func_020a6cf8(sp2C, arg0 + 0x19E0);
        if (func_020be358(&data_021ebfe9, sp2C, sp28, 0) == 0) {
            var_r4 = 1;
        }
    }
    if (var_r4 != 0) {
        func_020a8364(&data_021ec7a8, 0x4D5, 0, 0xD2, 1, 1, 1, 1);
    }
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov101_0222c608));
    func_ov101_0222954c(arg0 + 0x19C4, sp20);
    func_02002a58(sp20);
    if ((func_020a74d8(arg0 + 0x19E0) != 0) && (func_020a6f30(arg0 + 0x19E0) != 0)) {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov101_0222c5e8));
        func_020a75c0(arg0 + 0x19E0, sp18);
        func_02002a58(sp18);
    }
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov101_0222c5c8));
    func_020a7790(&data_021ec67c, arg0 + 0x1C, sp10);
    func_02002a58(sp10);
}
