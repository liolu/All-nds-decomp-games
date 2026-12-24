/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b3934();         /* extern */
s32 func_020b3954();                  /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_020c05dc();   /* extern */
M2C_UNK func_ov046_02223b90();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ebff0;

void func_ov046_02223b14(void *arg0) {
    s32 spC[3];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    func_020af454();
    func_ov046_02223b90(arg0);
    if (M2C_FIELD(arg0, s32 *, 0xEC) == 2) {
        func_02001970(sp8, 0x344947);
        func_02001970(sp4, 0xEFFAE);
        func_02001970(sp0, 0);
        func_02001c34(spC, sp8, sp4, sp0);
        func_020c05dc(&data_021ebfe9, spC, 1);
    }
    func_020b3934(&data_021ebff0, 4, func_020b3954(&data_021ebff0, 4) + 1);
    func_020be378(&data_021ebfe9, 1, 0, 0);
}
