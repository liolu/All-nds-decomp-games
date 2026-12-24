/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_ov096_02223eec(); /* extern */
M2C_UNK func_ov096_02225140();        /* extern */
s32 func_ov096_02225e0c();                  /* extern */
M2C_UNK func_ov096_02225e14();        /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov096_02227940;
extern M2C_UNK data_ov096_0222794c;
extern M2C_UNK data_ov096_02228000;

void func_ov096_02225d94(s32 arg0) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp8[2];

    func_020a854c(&data_021ec7a8, 0x4C4, 0, 0xD2, 0, 1);
    func_ov096_02225140(sp8, func_ov096_02225e0c(arg0 + 0x1C, 0));
    func_ov096_02225e14(arg0 + 0x54, sp8);
    func_020b01b8(sp8);
    func_020a3818(sp10, &data_ov096_0222794c);
    func_020a3818(sp1C, &data_ov096_02227940);
    func_ov096_02223eec(arg0 + 0x44, sp1C, sp10);
    func_020af480(arg0, *(PAIR8 *) (&data_ov096_02228000));
}
