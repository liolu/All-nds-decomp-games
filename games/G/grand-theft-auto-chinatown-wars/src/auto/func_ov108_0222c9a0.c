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
M2C_UNK func_020ad9fc();              /* extern */
M2C_UNK func_020b8d74();                    /* extern */
M2C_UNK func_020bf128();        /* extern */
M2C_UNK func_020bf1c0(); /* extern */
M2C_UNK func_020bf1e4();              /* extern */
M2C_UNK func_020bf1f8();              /* extern */
M2C_UNK func_020bfa7c();              /* extern */
M2C_UNK func_ov108_0222a6c0(); /* extern */
M2C_UNK func_ov108_0222a774(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02218b24;
extern M2C_UNK data_ov108_0222cf8c;
extern M2C_UNK data_ov108_0222d7d0;
extern M2C_UNK data_ov108_0222e208;
extern M2C_UNK data_ov108_0222e210;

void func_ov108_0222c9a0(s32 arg0) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp4[2];

    func_02016cf0(arg0, &data_ov108_0222e208);
    func_02004c58(&data_ov108_0222e210);
    func_020bf1c0(&data_021ebfe9, 0, 0, 0, 0);
    func_020bfa7c(&data_021ebfe9, 0);
    func_020bf1e4(&data_021ebfe9, 0);
    func_020bf1f8(&data_021ebfe9, 0);
    func_020a3818(sp18, &data_ov108_0222cf8c);
    func_ov108_0222a6c0(&data_ov000_02218b24, sp18, 1);
    func_020a3818(spC, &data_ov108_0222cf8c);
    func_ov108_0222a774(&data_ov000_02218b24, spC, 2);
    func_020b8d74(arg0 + 0x100, 0x15);
    func_020b8d74(arg0 + 0x360, 0x13);
    func_020b8d74(arg0 + 0x368, 0xF);
    func_020b8d74(arg0 + 0x370, 0xA);
    func_020b8d74(arg0 + 0x378, 0x18);
    func_020b8d74(arg0 + 0x1C, 0x11);
    func_020b8d74(arg0 + 0x4A8, 9);
    func_020b8d74(arg0 + 0x4A0, 0);
    func_020ad9fc(&data_021ec67c, 1);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov108_0222d7d0));
    func_020bf128(&data_021ebfe9, sp4);
    func_02002a58(sp4);
}
