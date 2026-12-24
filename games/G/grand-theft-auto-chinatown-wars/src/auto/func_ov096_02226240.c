/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7564();        /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a841c();                   /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020adaa8();         /* extern */
M2C_UNK func_020aecc0();        /* extern */
M2C_UNK func_ov096_02225a30();                      /* extern */
M2C_UNK func_ov096_02225a58();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov096_022278f8;
extern M2C_UNK data_ov096_02227dc0;

void func_ov096_02226240(s32 arg0) {
    s32 sp18[3];
    s32 sp10[2];

    func_ov096_02225a30();
    func_ov096_02225a58(arg0);
    func_020a3818(sp18, &data_ov096_022278f8);
    func_020a7564(&data_021ec67c, sp18);
    func_020a841c(&data_021ec7a8);
    func_020a8364(&data_021ec7a8, 0x4CA, 0, 0xD2, 1, 1, 1, 1);
    func_020adaa8(&data_021ec67c, 1, 1);
    func_020ada7c(&data_021ec67c, 0, 1);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov096_02227dc0));
    func_020aecc0(&data_021ec67c, sp10);
    func_02002a58(sp10);
}
