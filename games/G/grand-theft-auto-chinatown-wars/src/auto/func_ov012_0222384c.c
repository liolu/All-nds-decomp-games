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
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020ad9fc();              /* extern */
M2C_UNK func_020b8d74();                    /* extern */
M2C_UNK func_020bf128();        /* extern */
M2C_UNK func_020bf1c0(); /* extern */
M2C_UNK func_020bf1e4();              /* extern */
M2C_UNK func_020bf1f8();              /* extern */
M2C_UNK func_020bfa7c();              /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov012_022242a0;
extern M2C_UNK data_ov012_022243b8;
extern M2C_UNK data_ov012_022243c0;
extern M2C_UNK data_ov012_022246f8;

void func_ov012_0222384c(s32 arg0) {
    s32 spC[2];
    s32 sp4[2];

    func_02016cf0(arg0, &data_ov012_022246f8);
    func_02004c58(&data_ov012_022242a0);
    func_020bf1c0(&data_021ebfe9, 0, 0, 0, 0);
    func_020bfa7c(&data_021ebfe9, 0);
    func_020bf1e4(&data_021ebfe9, 0);
    func_020bf1f8(&data_021ebfe9, 0);
    func_020ad9fc(&data_021ec67c, 1);
    func_020b8d74(arg0 + 0x24, 8);
    func_020b8d74(arg0 + 0x708, 0);
    func_020b8d74(arg0 + 0x710, 0x15);
    func_020b8d74(arg0 + 0x718, 0x10);
    func_020b8d74(arg0 + 0x720, 0xC);
    func_020b8d74(arg0 + 0x728, 0x5D);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov012_022243c0));
    func_020ace18(&data_021ec67c, spC);
    func_02002a58(spC);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov012_022243b8));
    func_020bf128(&data_021ebfe9, sp4);
    func_02002a58(sp4);
}
