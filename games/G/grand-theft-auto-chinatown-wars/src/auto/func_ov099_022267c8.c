/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020ad9fc();              /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_020bde74();         /* extern */
M2C_UNK func_020bf1c0(); /* extern */
M2C_UNK func_ov099_022257ac();        /* extern */
M2C_UNK func_ov099_02226854();        /* extern */
M2C_UNK func_ov099_02226860();        /* extern */
M2C_UNK func_ov099_0222686c();                   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov099_02228038;

void func_ov099_022267c8(s32 arg0) {
    s32 spC[2];
    s32 sp4[2];

    func_020bde44(&data_021ebfe9, 0x32, 0);
    func_020bde74(&data_021ebfe9, 0x19, 0);
    func_020bf1c0(&data_021ebfe9, 0, 1, 1, 1);
    func_020ad9fc(&data_021ec67c, 0x32);
    func_ov099_022257ac(spC, arg0 + 0x1C);
    func_ov099_02226854(arg0 + 0x174, spC);
    func_020b01b8(spC);
    func_ov099_022257ac(sp4, arg0 + 0x24);
    func_ov099_02226860(arg0 + 0x174, sp4);
    func_020b01b8(sp4);
    func_ov099_0222686c(arg0 + 0x174);
    func_020af480(arg0, *(PAIR8 *) (&data_ov099_02228038));
}
