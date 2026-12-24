/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a1664();                    /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_ov100_02223e9c(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov100_022287e8;
extern M2C_UNK data_ov100_022287f4;
extern M2C_UNK data_ov100_02228c40;

void func_ov100_022274c0(s32 arg0) {
    s32 spC[3];
    s32 sp0[3];

    func_020af454();
    func_020bde44(&data_021ebfe9, 0x1E, 0);
    func_020a3818(sp0, &data_ov100_022287f4);
    func_020a3818(spC, &data_ov100_022287e8);
    func_ov100_02223e9c(arg0 + 0x88C, spC, sp0);
    func_020a1664(arg0 + 0x88C, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov100_02228c40));
}
