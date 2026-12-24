/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_020bf5d8(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov054_0222878c;
extern M2C_UNK data_ov054_02228b50;
extern M2C_UNK data_ov054_02228b58;

void func_ov054_02225c18(s32 arg0) {
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];

    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov054_02228b58));
    func_020b7848(spC, arg0 + 0x1C8);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov054_02228b50));
    func_020a3818(sp1C, &data_ov054_0222878c);
    func_020bf5d8(&data_021ebfe9, sp1C, sp14, spC, sp4);
    func_02002a58(sp4);
    func_02016c74(spC);
    func_02002a58(sp14);
}
