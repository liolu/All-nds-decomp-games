/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_ov051_022290ac();        /* extern */
M2C_UNK func_ov051_022292d0();                   /* extern */
M2C_UNK func_ov051_022292e0(); /* extern */
extern M2C_UNK data_ov051_0222deb8;
extern M2C_UNK data_ov051_0222dec0;

void func_ov051_0222926c(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_ov051_022292d0(arg0 + 0x4D8);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov051_0222dec0));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov051_0222deb8));
    func_ov051_022290ac(sp0, arg0 + 0x4D8);
    func_ov051_022292e0(arg0 + 0x718, sp10, sp8, sp0);
    func_02016c68(sp0);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
