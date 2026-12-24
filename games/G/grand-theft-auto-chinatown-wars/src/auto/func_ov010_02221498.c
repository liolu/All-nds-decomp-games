/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020c1528();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov010_022244c8;
extern M2C_UNK data_ov010_022244d0;

void func_ov010_02221498(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov010_022244d0));
    func_020b61e8(&data_021ebfe2, 0xF, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov010_022244c8));
    func_020b61e8(&data_021ebfe2, 0xB4, sp0);
    func_02002a58(sp0);
    func_020c1528(&data_021ebfe9);
    M2C_FIELD(arg0, s8 *, 0x198) = 1;
}
