/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a877c();                   /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov050_02227d98();        /* extern */
M2C_UNK func_ov050_02227e1c();                   /* extern */
M2C_UNK func_ov050_02227e20();   /* extern */
M2C_UNK func_ov050_02227e28(); /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov050_0222b410;
extern M2C_UNK data_ov050_0222b768;
extern M2C_UNK data_ov050_0222bb08;

void func_ov050_02227da8(s32 arg0) {
    s32 sp4[2];

    func_020a877c(&data_021ec7a8);
    func_ov050_02227e1c(arg0 + 0x45C);
    func_ov050_02227e20(arg0 + 0x8C, &data_ov050_0222bb08, 4);
    func_ov050_02227e28(arg0 + 0x8C, 0x4C0, 0x4EA, 0, 1);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov050_0222b410));
    func_ov050_02227d98(arg0 + 0x45C, sp4);
    func_02002a58(sp4);
    func_020af480(arg0, *(PAIR8 *) (&data_ov050_0222b768));
}
