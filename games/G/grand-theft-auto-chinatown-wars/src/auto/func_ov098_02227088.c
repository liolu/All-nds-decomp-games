/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cf4();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a68dc();              /* extern */
M2C_UNK func_020a6cb4();              /* extern */
M2C_UNK func_020a6d30();    /* extern */
M2C_UNK func_020abe24(); /* extern */
M2C_UNK func_020ad0b8();         /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b40d4();                    /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020bd22c(); /* extern */
M2C_UNK func_ov098_02225c60();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02219fc8;
extern M2C_UNK data_ov098_0222d470;
extern M2C_UNK data_ov098_0222d4dc;
extern M2C_UNK data_ov098_0222e7b0;

void func_ov098_02227088(s32 arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    func_020af454();
    func_ov098_02225c60(&data_ov000_02219fc8, 3, 2);
    func_ov098_02225c60(&data_ov000_02219fc8, 2, 1);
    func_020bd22c(sp14, &data_021ebfe9, 0x12, 0);
    func_020a68dc(arg0 + 0x1C3C, sp14);
    func_02016cf4(sp14);
    func_020a3818(sp34, &data_ov098_0222d470);
    func_020a6d30(arg0 + 0x1C3C, sp34, 0, 0);
    func_020b40d4(arg0 + 0x1C3C, 0);
    func_02001970(sp10, 0x10FD02);
    func_02001970(spC, 0);
    func_02001970(sp8, 0);
    func_02001c34(sp28, sp10, spC, sp8);
    func_020a6cb4(arg0 + 0x1C3C, sp28);
    func_020ad0b8(&data_021ec67c, 4, 5);
    func_020a3818(sp1C, &data_ov098_0222d4dc);
    func_020abe24(&data_021ec67c, sp1C, 1, 1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov098_0222e7b0));
    func_020b61e8(&data_021ebfe2, 0xF, sp0);
    func_02002a58(sp0);
}
