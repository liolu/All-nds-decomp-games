/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a1650();              /* extern */
M2C_UNK func_020a17c8();                   /* extern */
M2C_UNK func_ov051_022290ac();        /* extern */
M2C_UNK func_ov051_0222ac70();              /* extern */
M2C_UNK func_ov051_0222ad1c(); /* extern */
extern M2C_UNK data_ov051_0222dc48;
extern M2C_UNK data_ov051_0222dc50;

void func_ov051_0222abf8(s32 arg0) {
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];

    func_ov051_0222ac70(arg0 + 0x4D8, 1);
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov051_0222dc50));
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov051_0222dc48));
    func_020a1650(spC, arg0 + 0x44);
    func_ov051_022290ac(sp4, arg0 + 0x4D8);
    func_ov051_0222ad1c(arg0 + 0x6C0, sp1C, sp14, spC, sp4);
    func_02016c68(sp4);
    func_020a17c8(spC);
    func_02002a58(sp14);
    func_02002a58(sp1C);
}
