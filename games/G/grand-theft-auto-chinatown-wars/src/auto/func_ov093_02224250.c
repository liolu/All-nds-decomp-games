/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020ab644();              /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov093_022234dc();                   /* extern */
M2C_UNK func_ov093_022242a0();                   /* extern */
M2C_UNK func_ov093_022242f0();        /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_ov093_0222a460;

void func_ov093_02224250(s32 arg0) {
    s32 sp0[2];

    func_020af454();
    func_020ab644(&data_021ebfe3, 1);
    func_ov093_022234dc(arg0 + 0x1C);
    func_ov093_022242a0(arg0 + 0x59C);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov093_0222a460));
    func_ov093_022242f0(arg0 + 0x59C, sp0);
    func_02002a58(sp0);
}
