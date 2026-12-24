/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020abc14();              /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_ov102_022254ac();                   /* extern */
M2C_UNK func_ov102_02225b20(); /* extern */
extern M2C_UNK data_ov102_02228148;
extern M2C_UNK data_ov102_02228150;

void func_ov102_02225a98(s32 arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    func_ov102_022254ac(arg0 + 0x5C);
    func_020abc14(sp28, arg0 + 0x78);
    func_020abc14(sp20, arg0 + 0x3C8);
    func_020b7848(sp18, arg0 + 0x3D0);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov102_02228150));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov102_02228148));
    func_ov102_02225b20(arg0 + 0x2F4, sp28, sp20, sp18, sp10, sp8);
    func_02002a58(sp8);
    func_02002a58(sp10);
    func_02016c74(sp18);
    func_02016c68(sp20);
    func_02016c68(sp28);
}
