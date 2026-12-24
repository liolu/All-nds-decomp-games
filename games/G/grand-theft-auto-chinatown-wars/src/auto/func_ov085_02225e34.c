/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a1ef8();    /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7298();              /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov085_022290c8;
extern M2C_UNK data_ov085_02229c80;

void func_ov085_02225e34(s32 arg0) {
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];

    func_020a7298(&data_021ec67c, 1);
    func_020a3818(sp10, &data_ov085_022290c8);
    func_020abd84(&data_021ec67c, sp10, 1);
    func_020abdb8(&data_021ec67c, 0x5A);
    func_020a6b2c(sp8, &data_021ec67c);
    func_020a1ef8(func_020a1988(0), 3, sp8, 0);
    func_020a6bcc(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov085_02229c80));
    func_020b61e8(&data_021ebfe2, 0x3C, sp0);
    func_02002a58(sp0);
}
