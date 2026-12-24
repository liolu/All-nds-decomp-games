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
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020ad9d0();              /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_020bde58();         /* extern */
M2C_UNK func_020bf128();        /* extern */
M2C_UNK func_020bf1c0(); /* extern */
M2C_UNK func_020bf1e4();              /* extern */
M2C_UNK func_020bf1f8();              /* extern */
M2C_UNK func_020bfa7c();              /* extern */
M2C_UNK func_ov087_02228470(); /* extern */
M2C_UNK func_ov087_0222a9c4();                   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov087_0222b054;
extern M2C_UNK data_ov087_0222b06c;
extern M2C_UNK data_ov087_0222bbf8;
extern M2C_UNK data_ov087_0222c198;
extern M2C_UNK data_ov087_0222c1a0;

void func_ov087_0222a904(s32 arg0) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp4[2];

    func_02016cf0(arg0, &data_ov087_0222c1a0);
    func_02004c58(&data_ov087_0222c198);
    func_ov087_0222a9c4(arg0);
    func_020a3818(spC, &data_ov087_0222b06c);
    func_020a3818(sp18, &data_ov087_0222b054);
    func_ov087_02228470(arg0 + 0x2568, sp18, spC);
    func_020ada7c(&data_021ec67c, 0, 1);
    func_020ad9d0(&data_021ec67c, 0);
    func_020bde44(&data_021ebfe9, 0, 0);
    func_020bde58(&data_021ebfe9, 0, 0);
    func_020bf1f8(&data_021ebfe9, 0);
    func_020bfa7c(&data_021ebfe9, 0);
    func_020bf1e4(&data_021ebfe9, 0);
    func_020bf1c0(&data_021ebfe9, 0, 0, 0, 0);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov087_0222bbf8));
    func_020bf128(&data_021ebfe9, sp4);
    func_02002a58(sp4);
}
