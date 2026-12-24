/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020176d0(); /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a21a8();          /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020af454();                            /* extern */
extern M2C_UNK data_ov050_0222a0a0;
extern M2C_UNK data_ov050_0222ba50;

void func_ov050_02221a28(s32 arg0) {
    s32 sp10[3];
    s32 sp8[2];

    func_020af454();
    func_020a21a8(func_020a1988(0), 0xF, 1, 0);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov050_0222ba50));
    func_020a3818(sp10, &data_ov050_0222a0a0);
    func_020176d0(arg0 + 0x40, sp10, 0, 0, sp8, 1);
    func_02002a58(sp8);
}
