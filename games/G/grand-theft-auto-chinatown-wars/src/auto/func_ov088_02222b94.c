/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c80();                      /* extern */
s32 func_02016cd0();                          /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020a7600(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov088_0222a8a0;
extern M2C_UNK data_ov088_0222a918;
extern M2C_UNK data_ov088_0222a9f0;

void func_ov088_02222b94(void *arg0) {
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov088_0222a8a0));
    func_020a75c0(&data_021ec67c, sp14);
    func_02002a58(sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov088_0222a9f0));
    func_020a75c0(arg0 + 0x34, spC);
    func_02002a58(spC);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov088_0222a918));
    func_02002008(sp8, M2C_FIELD(arg0, s32 *, 0x40));
    func_020a7600(arg0 + 0x34, &data_021ec67c, sp8, sp0);
    func_02002a58(sp0);
    if (func_02016cd0(arg0 + 0x2C) != 0) {
        func_02016c80(arg0 + 0x2C);
    }
}
