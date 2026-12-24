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
M2C_UNK func_020a3818();        /* extern */
s32 func_020a6f30();                             /* extern */
M2C_UNK func_020a6f74();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020abc14();              /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov100_02226d3c(); /* extern */
M2C_UNK func_ov100_02226f58();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov100_02228740;
extern M2C_UNK data_ov100_02228cb8;
extern M2C_UNK data_ov100_02228e28;
extern M2C_UNK data_ov100_02229170;
extern M2C_UNK data_ov100_02229188;
extern M2C_UNK data_ov100_022291a8;

void func_ov100_02226e24(s32 arg0) {
    s32 sp48[3];
    s32 sp40[2];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020a8364(&data_021ec7a8, 0x4C4, 0, 0xD2, 0, 1, 1, 1);
    func_ov100_02226f58(arg0 + 0xA8);
    func_020abc14(sp40, arg0 + 0x40);
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov100_022291a8));
    func_02002008(sp38, 2);
    func_02002008(sp3C, 0xA);
    func_020a3818(sp48, &data_ov100_02228740);
    func_ov100_02226d3c(arg0 + 0x8C8, sp40, sp48, sp3C, sp38, sp30);
    func_02002a58(sp30);
    func_02016c68(sp40);
    if ((func_020a74d8(arg0 + 0x50) != 0) && (func_020a6f30(arg0 + 0x50) != 0)) {
        func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov100_02229188));
        func_020a75c0(arg0 + 0x50, sp28);
        func_02002a58(sp28);
        func_020a6f74(arg0 + 0x50, 1);
    }
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov100_02229170));
    func_020a75c0(arg0 + 0x40, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov100_02228cb8));
    func_020a75c0(arg0 + 0x48, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov100_02228e28));
    func_020b61e8(&data_021ebfe2, 5, sp10);
    func_02002a58(sp10);
}
