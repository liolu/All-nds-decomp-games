/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020a76a8();        /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020ace08();        /* extern */
M2C_UNK func_020b8bb8();        /* extern */
M2C_UNK func_ov108_022276cc();        /* extern */
M2C_UNK func_ov108_0222b3a8();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov108_0222d818;
extern M2C_UNK data_ov108_0222d820;
extern M2C_UNK data_ov108_0222d828;
extern M2C_UNK data_ov108_0222de48;

void func_ov108_0222b494(s32 arg0) {
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_ov108_0222b3a8(arg0 + 0x2C);
    func_020a854c(&data_021ec7a8, 0x4C3, 0, 0xD2, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4C6, 0, 0xD2, 1, 1, 1, 1);
    func_01fff558(sp40, arg0, *(PAIR8 *) (&data_ov108_0222de48));
    func_020ace08(&data_021ec67c, sp40);
    func_02002a58(sp40);
    func_ov108_022276cc(sp38, arg0 + 0x2C);
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov108_0222d828));
    func_020a75c0(sp38, sp30);
    func_02002a58(sp30);
    func_02016c74(sp38);
    func_ov108_022276cc(sp28, arg0 + 0x2C);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov108_0222d820));
    func_020b8bb8(sp28, sp20);
    func_02002a58(sp20);
    func_02016c74(sp28);
    func_ov108_022276cc(sp18, arg0 + 0x2C);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov108_0222d818));
    func_020a76a8(sp18, sp10);
    func_02002a58(sp10);
    func_02016c74(sp18);
}
