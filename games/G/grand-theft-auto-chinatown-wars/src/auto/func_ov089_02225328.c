/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7650(); /* extern */
M2C_UNK func_020a80cc();              /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov089_02225400();        /* extern */
M2C_UNK func_ov089_02226a04();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov089_022290a8;
extern M2C_UNK data_ov089_02229df0;
extern M2C_UNK data_ov089_02229df8;
extern M2C_UNK data_ov089_02229e00;
extern M2C_UNK data_ov089_02229e08;

void func_ov089_02225328(s32 arg0) {
    s32 sp34[3];
    s32 sp2C[2];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020a8364(&data_021ec7a8, 0x4CE, 0, 0xD2, 1, 1, 1, 1);
    func_020a80cc(&data_021ec7a8, 1);
    func_ov089_02226a04(arg0);
    func_01fff558(sp2C, arg0, *(PAIR8 *) (&data_ov089_02229e08));
    func_ov089_02225400(arg0 + 0x2F8, sp2C);
    func_02002a58(sp2C);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov089_02229e00));
    func_020a3818(sp34, &data_ov089_022290a8);
    func_02001970(sp28, 0x28000);
    func_020a7650(&data_021ec67c, sp34, sp28, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov089_02229df8));
    func_020ace18(&data_021ec67c, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov089_02229df0));
    func_020b61e8(&data_021ebfe2, 0x1E, sp10);
    func_02002a58(sp10);
}
