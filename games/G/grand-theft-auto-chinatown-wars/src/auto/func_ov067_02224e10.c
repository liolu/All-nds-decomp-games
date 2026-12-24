/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a1ac4();               /* extern */
s32 func_020ab094();                  /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020af454();                         /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov067_022269a0;
extern M2C_UNK data_ov067_02226c20;

void func_ov067_02224e10(s32 arg0) {
    s32 sp0[2];

    if (func_020ab094(&data_021ebfe3, 0x4DA) == 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov067_02226c20));
        func_020b61e8(&data_021ebfe2, 0xA, sp0);
        func_02002a58(sp0);
        return;
    }
    func_020af454(arg0);
    func_020a1ac4(func_020a1988(0), 1, 1);
    func_020ada7c(&data_021ec67c, 1, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov067_022269a0));
}
