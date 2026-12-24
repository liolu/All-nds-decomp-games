/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_ov105_022273b0();                      /* extern */
M2C_UNK func_ov105_022274e0();              /* extern */
M2C_UNK func_ov105_02227a24(); /* extern */
M2C_UNK func_ov105_02227a5c(); /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov105_0222bcfc;
extern M2C_UNK data_ov105_0222bdc8;
extern M2C_UNK data_ov105_0222be80;
extern M2C_UNK data_ov105_0222c1b4;
extern M2C_UNK data_ov105_0222c304;
extern M2C_UNK data_ov105_0222c778;
extern M2C_UNK data_ov105_0222c7c0;
extern M2C_UNK data_ov105_0222d090;

void func_ov105_02227958(s32 arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp20[2];
    s32 sp18[2];

    func_020a8364(&data_021ec7a8, 0x4C5, 0, 0xD2, 0, 1, 1, 1);
    func_020a3818(sp34, &data_ov105_0222bcfc);
    func_ov105_02227a24(arg0 + 0x1770, sp34, 0, 0, 5);
    func_ov105_022274e0(arg0 + 0x265C, 5);
    func_ov105_022273b0();
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov105_0222c778));
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov105_0222c7c0));
    func_020a3818(sp28, &data_ov105_0222bdc8);
    func_ov105_02227a5c(arg0 + 0x1770, &data_ov105_0222d090, sp28, 4, &data_ov105_0222c304, &data_ov105_0222be80,
                        &data_ov105_0222c1b4, 3, sp20, sp18);
    func_02002a58(sp18);
    func_02002a58(sp20);
}
