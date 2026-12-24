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
M2C_UNK func_02016c80();                         /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020a80cc();              /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020abc14();              /* extern */
M2C_UNK func_020abfbc();                    /* extern */
M2C_UNK func_020ae0b0();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov012_02224570;

void func_ov012_022212ec(s32 arg0) {
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];

    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020abfbc(arg0 + 0x1C, 0);
        func_020abc14(sp1C, arg0 + 0x1C);
        func_020ae0b0(&data_021ec67c, sp1C);
        func_02016c68(sp1C);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov012_02224570));
        func_02002008(sp18, 5);
        func_020a7674(arg0 + 0x1C, arg0 + 0x50, sp18, sp10);
        func_02002a58(sp10);
    }
    func_020a80cc(&data_021ec7a8, 1);
    func_020a8364(&data_021ec7a8, 0x4C2, 0, 0xD2, 1, 1, 1, 1);
    func_02016c80(arg0 + 0x9C);
}
