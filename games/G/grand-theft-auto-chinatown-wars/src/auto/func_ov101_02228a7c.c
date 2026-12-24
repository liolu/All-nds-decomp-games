/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_ov101_0222738c();                  /* extern */
M2C_UNK func_ov101_02228af4();        /* extern */
M2C_UNK func_ov101_02228b04();        /* extern */
M2C_UNK func_ov101_02228b14();        /* extern */
extern M2C_UNK data_ov101_0222c030;
extern M2C_UNK data_ov101_0222c038;
extern M2C_UNK data_ov101_0222c040;

void func_ov101_02228a7c(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov101_0222c040));
    func_ov101_02228af4(arg0 + 0x490, sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov101_0222c038));
    func_ov101_02228b04(arg0 + 0x15E4, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov101_0222c030));
    func_ov101_02228b14(func_ov101_0222738c(arg0 + 0x5C, 0), sp0);
    func_02002a58(sp0);
}
