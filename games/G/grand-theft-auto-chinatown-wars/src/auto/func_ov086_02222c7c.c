/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a1988();                             /* extern */
M2C_UNK func_020a22a0();          /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a719c();              /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020af750(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
M2C_UNK func_020af7e4();            /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov086_0222998c;

void func_ov086_02222c7c(void *arg0) {
    s32 spC[3];

    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x84), 0, 0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x84), 0x4C0, 7, 1, 0, 1);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x84), 0x18);
    func_020a719c(&data_021ec67c, 1);
    func_020a3818(spC, &data_ov086_0222998c);
    func_020abd84(&data_021ec67c, spC, 1);
    func_020abdb8(&data_021ec67c, 0x10E);
    func_020a22a0(func_020a1988(0), 0xF, 0, 1);
}
