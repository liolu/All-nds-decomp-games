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
M2C_UNK func_ov054_022271fc();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov054_022289c8;
extern M2C_UNK data_ov054_02228b18;

void func_ov054_0222717c(s32 arg0) {
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    func_ov054_022271fc(arg0 + 0x6C);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov054_022289c8));
    func_02002008(sp10, 0x28);
    func_020a7628(&data_021ec67c, arg0 + 0x1C8, sp10, sp8);
    func_02002a58(sp8);
    if ((func_020a74d8(arg0 + 0x1C8) != 0) && (func_020a6f30(arg0 + 0x1C8) != 0)) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov054_02228b18));
        func_020a75c0(arg0 + 0x1C8, sp0);
        func_02002a58(sp0);
    }
}
