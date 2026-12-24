/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a239c();                    /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020abffc();    /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov056_02227bb4();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov056_0222b1dc;
extern M2C_UNK data_ov056_0222b6d0;

void func_ov056_0222918c(s32 arg0) {
    s32 sp8[3];
    s32 sp0[2];

    func_020abffc(&data_021ec67c, 0x14, 0xA, 0);
    func_020abffc(&data_021ec67c, 8, 0x64, 0);
    func_020a3818(sp8, &data_ov056_0222b1dc);
    func_020abd84(&data_021ec67c, sp8, 1);
    func_020abdb8(&data_021ec67c, 0x5A);
    func_020a239c(func_020a1988(0), 0);
    func_ov056_02227bb4(arg0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov056_0222b6d0));
    func_020b61e8(&data_021ebfe2, 0x3C, sp0);
    func_02002a58(sp0);
}
