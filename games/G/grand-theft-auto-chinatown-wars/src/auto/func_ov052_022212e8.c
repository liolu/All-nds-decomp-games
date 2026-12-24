/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016cf4();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a68dc();              /* extern */
M2C_UNK func_020a690c();                    /* extern */
M2C_UNK func_020a6984();              /* extern */
M2C_UNK func_020a6d30();    /* extern */
M2C_UNK func_020a723c();                    /* extern */
M2C_UNK func_020abc28();                         /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b40d4();                    /* extern */
M2C_UNK func_020bd22c(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov052_02224fbc;
extern M2C_UNK data_ov052_022259e0;

void func_ov052_022212e8(s32 arg0) {
    s32 spC[3];
    s32 sp4[2];
    s32 sp0[1];

    func_020abc28(arg0 + 0x1C);
    func_020bd22c(sp4, &data_021ebfe9, 0x37, 0);
    func_020a68dc(arg0 + 0x24, sp4);
    func_02016cf4(sp4);
    func_020a3818(spC, &data_ov052_02224fbc);
    func_020a6d30(arg0 + 0x24, spC, 0, 0);
    func_020b40d4(arg0 + 0x24, 0);
    func_02002008(sp0, 0);
    func_020a6984(arg0 + 0x24, sp0);
    func_020a723c(arg0 + 0x24, 1);
    func_020a690c(arg0 + 0x24, 0x7F);
    func_020af480(arg0, *(PAIR8 *) (&data_ov052_022259e0));
}
