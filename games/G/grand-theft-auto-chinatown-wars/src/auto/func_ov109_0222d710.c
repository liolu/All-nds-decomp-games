/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02004c58();                   /* extern */
M2C_UNK func_02016cf0();              /* extern */
M2C_UNK func_020ad9fc();              /* extern */
M2C_UNK func_020b8d74();                    /* extern */
M2C_UNK func_020bf128();        /* extern */
M2C_UNK func_020bf1c0(); /* extern */
M2C_UNK func_020bf1e4();              /* extern */
M2C_UNK func_020bf1f8();              /* extern */
M2C_UNK func_020bfa7c();              /* extern */
s8 *func_ov109_02229158();                  /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov109_0222e9d8;
extern M2C_UNK data_ov109_0222f600;
extern M2C_UNK data_ov109_0222f608;
extern s32 data_ov109_0222fb20;

void func_ov109_0222d710(s32 arg0) {
    s32 sp4[2];
    s32 var_r4;
    s8 *temp_r0;

    func_02016cf0(arg0, &data_ov109_0222f608);
    func_02004c58(&data_ov109_0222f600);
    func_020bf1c0(&data_021ebfe9, 0, 0, 0, 0);
    func_020bfa7c(&data_021ebfe9, 0);
    func_020bf1e4(&data_021ebfe9, 0);
    func_020bf1f8(&data_021ebfe9, 0);
    var_r4              = 0;
    data_ov109_0222fb20 = 0;
    do {
        temp_r0 = func_ov109_02229158(arg0 + 0x3310, var_r4);
        var_r4 += 1;
        *temp_r0 = 1;
    } while (var_r4 < 3);
    func_020b8d74(arg0 + 0x32BC, 0xB);
    func_020b8d74(arg0 + 0x32C4, 0x2B);
    func_020b8d74(arg0 + 0x32CC, 0);
    func_020ad9fc(&data_021ec67c, 1);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov109_0222e9d8));
    func_020bf128(&data_021ebfe9, sp4);
    func_02002a58(sp4);
}
