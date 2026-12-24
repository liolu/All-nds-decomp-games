/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a1988();                             /* extern */
M2C_UNK func_020a239c();                    /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a72ac();                    /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020abffc();    /* extern */
M2C_UNK func_020ac030();              /* extern */
M2C_UNK func_020ac094();              /* extern */
M2C_UNK func_020ad9d0();              /* extern */
s32 func_ov108_0222528c();                  /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov108_0222d238;

void func_ov108_022251dc(s32 arg0) {
    s32 sp18[3];
    s32 var_r4;

    func_020a72ac(arg0 + 0x34, 0);
    var_r4 = 0;
    do {
        func_020a72ac(func_ov108_0222528c(arg0 + 0x3C, var_r4), 0);
        var_r4 += 1;
    } while (var_r4 < 3);
    func_020a239c(func_020a1988(0), 0);
    func_020a3b24(0, 1);
    func_020a239c(func_020a1988(0), 0);
    func_020ad9d0(&data_021ec67c, 0);
    func_020abffc(&data_021ec67c, 0x12, -1, 1);
    func_020ac094(&data_021ec67c, 7);
    func_020ac030(&data_021ec67c, 1);
    func_020a3818(sp18, &data_ov108_0222d238);
    func_020abd84(&data_021ec67c, sp18, 1);
    func_020abdb8(&data_021ec67c, 0x5A);
    func_020a7004(&data_021ec67c, 1, 1, 1, 1, 1, 1, 1, 1, 0);
}
