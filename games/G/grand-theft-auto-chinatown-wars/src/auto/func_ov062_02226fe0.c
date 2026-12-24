/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001968();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cbc();                    /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020abb50(); /* extern */
M2C_UNK func_020af480();          /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_ov062_02228f58;

void func_ov062_02226fe0(s32 arg0, s32 arg1) {
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    func_020a2a3c(sp0, 0, 0);
    func_02001968(sp8, arg0 + 0x2C);
    func_02001968(spC, arg0 + 0x28);
    func_020abb50(&data_021ebfe3, spC, sp8, sp0);
    func_02002a58(sp0);
    func_02016cbc(arg0 + 0x58, arg1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov062_02228f58));
}
