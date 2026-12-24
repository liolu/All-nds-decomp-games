/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af750(); /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 *func_ov098_02225e44();                 /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov098_0222e918;

void func_ov098_02226490(s32 arg0) {
    s32 spC[2];

    func_020af454();
    func_020a2e2c(1, 0);
    func_020af750(arg0, *func_ov098_02225e44(arg0 + 0x38, 0), -1, 3, 1, 0, 1);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov098_0222e918));
    func_020b61e8(&data_021ebfe2, 1, spC);
    func_02002a58(spC);
}
