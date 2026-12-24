/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02004c58();                   /* extern */
M2C_UNK func_02016cf0();           /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020ad9fc();              /* extern */
M2C_UNK func_020b8d74();                 /* extern */
M2C_UNK func_020bf128();        /* extern */
M2C_UNK func_020bf1c0(); /* extern */
M2C_UNK func_020bf1e4();              /* extern */
M2C_UNK func_020bf1f8();              /* extern */
M2C_UNK func_020bfa7c();              /* extern */
s8 *func_ov086_02225854();               /* extern */
s32 func_ov086_02226910();               /* extern */
s8 *func_ov086_02228058();               /* extern */
M2C_UNK func_ov086_0222944c(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov086_022299b0;
extern M2C_UNK data_ov086_022299bc;
extern M2C_UNK data_ov086_022299c8;
extern M2C_UNK data_ov086_022299d4;
extern M2C_UNK data_ov086_02229dd0;
extern M2C_UNK data_ov086_0222a540;
extern M2C_UNK data_ov086_0222a548;

void func_ov086_0222933c(void *arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp4[2];
    s32 var_r4;
    s32 var_r4_2;
    s8 *temp_r0;
    s8 *temp_r0_2;

    func_02016cf0(arg0, &data_ov086_0222a540);
    func_02004c58(&data_ov086_0222a548);
    func_020bf1c0(&data_021ebfe9, 0, 0, 0, 0);
    func_020bfa7c(&data_021ebfe9, 0);
    func_020bf1e4(&data_021ebfe9, 0);
    func_020bf1f8(&data_021ebfe9, 0);
    func_020ad9fc(&data_021ec67c, 1);
    func_020b8d74(arg0 + 0x1C, 0x15);
    var_r4 = 0;
    do {
        temp_r0 = func_ov086_02228058(arg0 + 0x44C, var_r4);
        var_r4 += 1;
        *temp_r0 = 1;
    } while (var_r4 < 3);
    var_r4_2 = 0;
    do {
        temp_r0_2 = func_ov086_02225854(arg0 + 0x44F, var_r4_2);
        var_r4_2 += 1;
        *temp_r0_2 = 0;
    } while (var_r4_2 < 2);
    M2C_FIELD(arg0, s32 *, 0x454) = 0;
    func_020a3818(sp24, &data_ov086_022299bc);
    func_020a3818(sp30, &data_ov086_022299b0);
    func_ov086_0222944c(func_ov086_02226910(arg0 + 0x43C, 0), sp30, sp24);
    func_020a3818(spC, &data_ov086_022299d4);
    func_020a3818(sp18, &data_ov086_022299c8);
    func_ov086_0222944c(func_ov086_02226910(arg0 + 0x43C, 1), sp18, spC);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov086_02229dd0));
    func_020bf128(&data_021ebfe9, sp4);
    func_02002a58(sp4);
}
