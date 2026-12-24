/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020af454();                         /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7bd4();                             /* extern */
M2C_UNK func_ov039_0222364c();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov039_022273f8;
extern M2C_UNK data_ov039_02227400;

void func_ov039_022235b0(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0xA4) != 0) {
        if (func_020b7bd4(arg0 + 0xA4) == 0) {
            func_ov039_0222364c(arg0);
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov039_02227400));
            func_020b61e8(&data_021ebfe2, 0xA, sp8);
            func_02002a58(sp8);
            return;
        }
        func_020af454(arg0);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov039_022273f8));
        func_020b61e8(&data_021ebfe2, 0x3C, sp0);
        func_02002a58(sp0);
    }
}
