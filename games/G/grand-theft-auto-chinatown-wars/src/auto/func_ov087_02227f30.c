/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_ov087_02227fc0();                   /* extern */
M2C_UNK func_ov087_0222832c();                   /* extern */
M2C_UNK func_ov087_02228700();                   /* extern */
M2C_UNK func_ov087_0222880c();              /* extern */
M2C_UNK func_ov087_02228b74();        /* extern */
M2C_UNK func_ov087_02228ba8();        /* extern */
M2C_UNK func_ov087_02228c2c();        /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov087_0222bc08;

void func_ov087_02227f30(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];

    func_020a854c(&data_021ec7a8, 0x4C2, 0, 0xD2, 0, 1);
    func_ov087_02227fc0(arg0);
    func_ov087_0222832c(arg0);
    func_ov087_02228700(arg0);
    func_ov087_0222880c(arg0, 1);
    func_ov087_02228b74(sp10, arg0 + 0x2598);
    func_ov087_02228ba8(arg0 + 0x2410, sp10);
    func_020b01b8(sp10);
    func_ov087_02228b74(sp8, arg0 + 0x2590);
    func_ov087_02228c2c(arg0 + 0x24CC, sp8);
    func_020b01b8(sp8);
    func_020af480(arg0, *(PAIR8 *) (&data_ov087_0222bc08));
}
