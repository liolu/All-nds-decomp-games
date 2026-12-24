/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b1c70();         /* extern */
M2C_UNK func_ov050_02227d98();        /* extern */
M2C_UNK func_ov050_022281dc();                   /* extern */
M2C_UNK func_ov050_02228284();                   /* extern */
M2C_UNK func_ov050_022282c0();        /* extern */
extern M2C_UNK data_ov050_0222b0e8;
extern M2C_UNK data_ov050_0222b6b8;
extern M2C_UNK data_ov050_0222b928;

void func_ov050_0222816c(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_ov050_022281dc(arg0 + 0x20C);
    func_ov050_02228284(arg0 + 0x370);
    func_ov050_022282c0(arg0 + 0x8C, &data_ov050_0222b0e8);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov050_0222b928));
    func_ov050_02227d98(arg0 + 0x45C, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov050_0222b6b8));
    func_020b1c70(sp0, 0x1E, 0);
    func_02002a58(sp0);
}
