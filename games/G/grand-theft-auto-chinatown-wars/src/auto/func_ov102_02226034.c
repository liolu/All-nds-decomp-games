/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020abc14();              /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_020bde74();         /* extern */
M2C_UNK func_020bf1c0(); /* extern */
M2C_UNK func_020bf1e4();              /* extern */
M2C_UNK func_020bf1f8();              /* extern */
M2C_UNK func_020bfa7c();              /* extern */
M2C_UNK func_ov102_02224e7c();                   /* extern */
M2C_UNK func_ov102_022260cc(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov102_02227f48;

void func_ov102_02226034(s32 arg0) {
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];

    func_020bde44(&data_021ebfe9, 0x64, 0);
    func_020bde74(&data_021ebfe9, 0x64, 0);
    func_020bf1e4(&data_021ebfe9, 1);
    func_020bf1f8(&data_021ebfe9, 1);
    func_020bfa7c(&data_021ebfe9, 1);
    func_020bf1c0(&data_021ebfe9, 1, 1, 1, 1);
    func_ov102_02224e7c(arg0 + 0x5C);
    func_020abc14(sp14, arg0 + 0x78);
    func_020abc14(spC, arg0 + 0x3C8);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov102_02227f48));
    func_ov102_022260cc(arg0 + 0x2A4, sp14, spC, sp4);
    func_02002a58(sp4);
    func_02016c68(spC);
    func_02016c68(sp14);
}
