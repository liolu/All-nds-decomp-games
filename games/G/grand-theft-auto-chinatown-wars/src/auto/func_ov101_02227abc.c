/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020b7848();              /* extern */
s32 func_ov101_0222738c();                  /* extern */
M2C_UNK func_ov101_02227b60();        /* extern */
M2C_UNK func_ov101_02227ba4();        /* extern */
M2C_UNK func_ov101_02227be4();        /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov101_0222c088;

void func_ov101_02227abc(s32 arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020a8364(&data_021ec7a8, 0x4D4, 0, 0xD2, 1, 1, 1, 1);
    func_020b7848(sp20, func_ov101_0222738c(arg0 + 0x5C, 1) + 0x1C);
    func_ov101_02227b60(func_ov101_0222738c(arg0 + 0x5C, 0), sp20);
    func_02016c74(sp20);
    func_020b7848(sp18, func_ov101_0222738c(arg0 + 0x5C, 0) + 0x1C);
    func_ov101_02227ba4(func_ov101_0222738c(arg0 + 0x5C, 1), sp18);
    func_02016c74(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov101_0222c088));
    func_ov101_02227be4(func_ov101_0222738c(arg0 + 0x5C, 0), sp10);
    func_02002a58(sp10);
}
