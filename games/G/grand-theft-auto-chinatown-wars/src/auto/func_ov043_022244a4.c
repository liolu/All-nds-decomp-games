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
M2C_UNK func_020ac720();   /* extern */
M2C_UNK func_020af454();                            /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov043_022270d0;
extern M2C_UNK data_ov043_02227458;

void func_ov043_022244a4(s32 arg0) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];

    func_020af454();
    func_020a3818(sp18, &data_ov043_022270d0);
    func_020ac720(&data_021ec67c, sp18, 0x100000);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov043_02227458));
    func_020a3818(spC, &data_ov043_022270d0);
    func_02001970(sp8, 0x1000);
    func_020a7674(&data_021ec67c, spC, sp8, sp0);
    func_02002a58(sp0);
}
