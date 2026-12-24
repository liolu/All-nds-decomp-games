/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1988();                         /* extern */
s32 func_020a1a48();                                /* extern */
M2C_UNK func_020af454();                         /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov000_02201968();                   /* extern */
s32 func_ov000_02201d98();                       /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov000_02216fbc;
extern M2C_UNK data_ov000_02216fc4;
extern M2C_UNK data_ov000_02216fcc;

void func_ov000_02201388(s32 arg0) {
    s32 sp0[2];

    func_020a1988(0);
    if (func_020a1a48() != 0) {
        func_020af454(arg0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov000_02216fcc));
        return;
    }
    func_ov000_02201968(arg0);
    if (func_ov000_02201d98(arg0) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov000_02216fc4));
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_02216fbc));
    func_020b61e8(&data_021ebfe2, 2, sp0);
    func_02002a58(sp0);
}
