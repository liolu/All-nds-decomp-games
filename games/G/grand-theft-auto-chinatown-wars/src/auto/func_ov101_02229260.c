/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_020b8618();              /* extern */
M2C_UNK func_ov101_022247fc();        /* extern */
M2C_UNK func_ov101_0222733c();                   /* extern */
s32 func_ov101_02227a48();                  /* extern */
M2C_UNK func_ov101_02229310(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov101_0222c008;
extern M2C_UNK data_ov101_0222c010;

void func_ov101_02229260(s32 arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_ov101_0222733c(arg0 + 0x19C4);
    func_020abcc4(sp20, &data_021ec67c);
    temp_r5 = func_020a74d8(sp20);
    func_02016c74(sp20);
    if (temp_r5 != 0) {
        func_020abcc4(sp18, &data_021ec67c);
        func_020b8618(sp18, 0);
        func_02016c74(sp18);
    }
    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_ov101_022247fc(sp10, func_ov101_02227a48(arg0 + 0x24, 3));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov101_0222c010));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov101_0222c008));
    func_ov101_02229310(arg0 + 0x25C, sp10, sp8, sp0);
    func_02002a58(sp0);
    func_02002a58(sp8);
    func_020b01b8(sp10);
}
