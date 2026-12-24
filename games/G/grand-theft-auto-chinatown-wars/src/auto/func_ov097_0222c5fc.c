/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_ov097_0222677c();                   /* extern */
M2C_UNK func_ov097_022298d4();        /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov097_02230448;
extern M2C_UNK data_ov097_02230450;

void func_ov097_0222c5fc(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];

    func_020a8364(&data_021ec7a8, 0x4CB, 0, 0xD2, 0, 1, 1, 1);
    func_ov097_0222677c(arg0 + 0x1398);
    func_ov097_0222677c(arg0 + 0x1A3C);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov097_02230450));
    func_ov097_022298d4(arg0 + 0x1398, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov097_02230448));
    func_ov097_022298d4(arg0 + 0x1A3C, sp10);
    func_02002a58(sp10);
}
