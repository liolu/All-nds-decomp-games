/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1988();                             /* extern */
s32 func_020a22fc();                   /* extern */
s32 func_020a2334();                   /* extern */
M2C_UNK func_020a85ac();              /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020bfc3c();                       /* extern */
extern M2C_UNK data_0215892c;
extern M2C_UNK data_02158934;
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;

void func_02016fac(void *arg0) {
    s32 sp0[2];

    func_020af454();
    if ((M2C_FIELD(arg0, s32 *, 0x20) != 0x2DF) && (func_020bfc3c(&data_021ebfe9) != 0)) {
        if ((func_020a2334(func_020a1988(0), 1, 0) != 0) || (func_020a22fc(func_020a1988(0), 1, 0) != 0)) {
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_0215892c));
            func_020b61e8(&data_021ebfe2, 1, sp0);
            func_02002a58(sp0);
            return;
        }
        func_020a85ac(&data_021ec7a8, M2C_FIELD(arg0, s32 *, 0x20));
    }
    func_020af480(arg0, *(PAIR8 *) (&data_02158934));
}
