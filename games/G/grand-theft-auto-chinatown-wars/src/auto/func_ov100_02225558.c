/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b7f50(); /* extern */
M2C_UNK func_ov100_02225318(); /* extern */
M2C_UNK func_ov100_02225634();        /* extern */
extern M2C_UNK data_ov100_02228e08;
extern M2C_UNK data_ov100_02228e10;
extern M2C_UNK data_ov100_02228e18;
extern M2C_UNK data_ov100_02229118;

void func_ov100_02225558(s32 arg0) {
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_02002008(sp38, 1);
    func_02002008(sp3C, 0x1E);
    func_020b7f50(arg0 + 0x24, arg0 + 0x128, 0, 1, 0x20000021, sp3C, sp38);
    func_020b7d30(arg0 + 0x24, 0x1E);
    func_01fff558(sp2C, arg0, *(PAIR8 *) (&data_ov100_02229118));
    func_02002008(sp34, 0x14);
    func_020a7674(arg0 + 0x24, arg0 + 0x128, sp34, sp2C);
    func_02002a58(sp2C);
    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov100_02228e18));
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov100_02228e10));
    func_ov100_02225318(arg0 + 0x2C, sp24, sp1C);
    func_02002a58(sp1C);
    func_02002a58(sp24);
    func_ov100_02225634(sp14, arg0 + 0x2C);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov100_02228e08));
    func_020ace18(sp14, spC);
    func_02002a58(spC);
    func_02016c68(sp14);
}
