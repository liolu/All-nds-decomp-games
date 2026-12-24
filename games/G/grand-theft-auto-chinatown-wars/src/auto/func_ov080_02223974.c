/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a8364(); /* extern */
s32 func_020aa570();                             /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov080_0222207c(); /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov080_02228ac0;
extern M2C_UNK data_ov080_02228acc;
extern M2C_UNK data_ov080_022292d0;

void func_ov080_02223974(s32 arg0) {
    s32 sp1C[3];
    s32 sp10[3];

    if (func_020aa570(arg0 + 0x2C) == 0) {
        func_020a3818(sp10, &data_ov080_02228acc);
        func_020a3818(sp1C, &data_ov080_02228ac0);
        func_ov080_0222207c(arg0 + 0x2C, sp1C, sp10);
    }
    func_020a8364(&data_021ec7a8, 0x4CA, 0, 0xD2, 1, 1, 1, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov080_022292d0));
}
