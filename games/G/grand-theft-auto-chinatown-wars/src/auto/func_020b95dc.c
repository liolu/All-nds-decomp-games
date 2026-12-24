/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020ac7d0();         /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_02162328;
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;

void func_020b95dc(s32 arg0) {
    s32 sp0[2];

    func_020af454();
    func_020ac7d0(&data_021ec67c, 0x100000, 0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_02162328));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
