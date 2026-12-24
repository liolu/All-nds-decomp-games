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
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020ace08();        /* extern */
M2C_UNK func_ov101_02229894();                      /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov101_0222bf78;
extern M2C_UNK data_ov101_0222bf80;
extern M2C_UNK data_ov101_0222bf88;

void func_ov101_022297cc(s32 arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_ov101_02229894();
    func_020a8364(&data_021ec7a8, 0x4D1, 0, 0xD2, 1, 1, 1, 1);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov101_0222bf88));
    func_020ace08(&data_021ec67c, sp20);
    func_02002a58(sp20);
    if ((func_020a74d8(arg0 + 0x1F4) != 0) && (func_020a6f30(arg0 + 0x1F4) != 0)) {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov101_0222bf80));
        func_020a75c0(arg0 + 0x1F4, sp18);
        func_02002a58(sp18);
    }
    if ((func_020a74d8(arg0 + 0x19E0) != 0) && (func_020a6f30(arg0 + 0x19E0) != 0)) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov101_0222bf78));
        func_020a75c0(arg0 + 0x19E0, sp10);
        func_02002a58(sp10);
    }
}
