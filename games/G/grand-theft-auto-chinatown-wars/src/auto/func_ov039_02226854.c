/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02004c58();                   /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020b8d74();                 /* extern */
M2C_UNK func_020bf128();        /* extern */
M2C_UNK func_ov039_022242e8(); /* extern */
M2C_UNK func_ov039_02224980();           /* extern */
M2C_UNK func_ov039_0222696c();                /* extern */
M2C_UNK func_ov039_02226a2c();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov039_02226e84;
extern M2C_UNK data_ov039_02226eb4;
extern M2C_UNK data_ov039_02226ed8;
extern M2C_UNK data_ov039_02226ee4;
extern M2C_UNK data_ov039_02226f08;
extern M2C_UNK data_ov039_022271e8;
extern M2C_UNK data_ov039_02227390;

void func_ov039_02226854(void *arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];

    func_02004c58(&data_ov039_022271e8);
    M2C_FIELD(arg0, s8 *, 0x706) = 0;
    M2C_FIELD(arg0, s8 *, 0x704) = 0;
    M2C_FIELD(arg0, s8 *, 0x709) = 0;
    M2C_FIELD(arg0, s8 *, 0x707) = 0;
    M2C_FIELD(arg0, s8 *, 0x708) = 0;
    M2C_FIELD(arg0, s8 *, 0x70A) = 0;
    M2C_FIELD(arg0, s8 *, 0x70B) = 0;
    func_020a3818(sp30, &data_ov039_02226ee4);
    func_020a3818(sp3C, &data_ov039_02226ed8);
    func_ov039_022242e8(arg0 + 0x6D4, sp3C, sp30);
    func_020a3818(sp18, &data_ov039_02226f08);
    func_020a3818(sp24, &data_ov039_02226e84);
    func_ov039_022242e8(arg0 + 0x6DC, sp24, sp18);
    func_02002008(sp8, 3);
    func_020a3818(spC, &data_ov039_02226eb4);
    func_020a1694(arg0 + 0x6FC, spC, sp8);
    func_ov039_0222696c(arg0);
    func_ov039_02224980(arg0, 0);
    func_ov039_02226a2c(arg0);
    func_020b8d74(arg0 + 0x1538, 0x55);
    func_020b8d74(arg0 + 0x1530, 0x4F);
    func_020b8d74(arg0 + 0x1520, 0x17);
    func_020b8d74(arg0 + 0x1528, 0x13);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov039_02227390));
    func_020bf128(&data_021ebfe9, sp0);
    func_02002a58(sp0);
}
