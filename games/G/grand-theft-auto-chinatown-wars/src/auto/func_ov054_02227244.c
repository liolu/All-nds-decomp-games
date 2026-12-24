/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020a7628(); /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a854c(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov054_022289a8;
extern M2C_UNK data_ov054_022289b0;

void func_ov054_02227244(s32 arg0) {
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];

    func_020a854c(&data_021ec7a8, 0x4C1, 0, 0xD2, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4C4, 0, 0xD2, 1, 1, 1, 1);
    if ((func_020a74d8(arg0 + 0x1C8) != 0) && (func_020a6f30(arg0 + 0x1C8) != 0)) {
        func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov054_022289b0));
        func_020a75c0(arg0 + 0x1C8, sp1C);
        func_02002a58(sp1C);
    }
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov054_022289a8));
    func_02002008(sp18, 0x64);
    func_020a7628(&data_021ec67c, arg0 + 0x1C8, sp18, sp10);
    func_02002a58(sp10);
}
