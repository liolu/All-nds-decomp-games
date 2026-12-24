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
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_ov089_02225400();        /* extern */
M2C_UNK func_ov089_02226a04();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov089_022290a8;
extern M2C_UNK data_ov089_02229dd0;
extern M2C_UNK data_ov089_02229dd8;
extern M2C_UNK data_ov089_02229de0;

void func_ov089_0222541c(s32 arg0) {
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];

    func_020a8364(&data_021ec7a8, 0x4CC, 0, 0xD2, 1, 1, 1, 1);
    func_ov089_02226a04(arg0);
    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov089_02229de0));
    func_ov089_02225400(arg0 + 0x2F8, sp24);
    func_02002a58(sp24);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov089_02229dd8));
    func_020a3818(sp2C, &data_ov089_022290a8);
    func_02001970(sp20, 0x14000);
    func_020a7674(&data_021ec67c, sp2C, sp20, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov089_02229dd0));
    func_020ace18(&data_021ec67c, sp10);
    func_02002a58(sp10);
}
