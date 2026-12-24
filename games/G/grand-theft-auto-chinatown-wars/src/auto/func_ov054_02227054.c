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
M2C_UNK func_020a7698();              /* extern */
M2C_UNK func_020a77b0();              /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020ace08();        /* extern */
M2C_UNK func_020ace28();        /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_ov054_02226f18();        /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov054_022289d8;
extern M2C_UNK data_ov054_02228e50;
extern M2C_UNK data_ov054_02228e68;
extern M2C_UNK data_ov054_02228e88;
extern M2C_UNK data_ov054_02228ea8;
extern M2C_UNK data_ov054_02228ec0;

void func_ov054_02227054(s32 arg0) {
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020a8364(&data_021ec7a8, 0x4C5, 0, 0xD2, 1, 1, 1, 1);
    func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov054_02228ec0));
    func_020a77b0(arg0 + 0x1C8, sp38);
    func_02002a58(sp38);
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov054_02228ea8));
    func_ov054_02226f18(arg0 + 0x6C, sp30);
    func_02002a58(sp30);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov054_02228e88));
    func_020ace08(&data_021ec67c, sp28);
    func_02002a58(sp28);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov054_02228e68));
    func_020ace28(&data_021ec67c, sp20);
    func_02002a58(sp20);
    if ((func_020a74d8(arg0 + 0x1C8) != 0) && (func_020a6f30(arg0 + 0x1C8) != 0)) {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov054_02228e50));
        func_020a75c0(arg0 + 0x1C8, sp18);
        func_02002a58(sp18);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov054_022289d8));
        func_020a7698(arg0 + 0x1C8, sp10);
        func_02002a58(sp10);
    }
    func_020bde44(&data_021ebfe9, 0x46, 0);
}
