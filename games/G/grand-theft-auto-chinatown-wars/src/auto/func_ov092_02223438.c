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
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov092_02223424();                   /* extern */
M2C_UNK func_ov092_02223490();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov092_022263a8;

void func_ov092_02223438(s32 arg0) {
    s32 sp0[2];

    func_020af454();
    func_ov092_02223424(arg0 + 0x5D8);
    func_020a1988(0);
    if (func_020a1a48() != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov092_022263a8));
        func_020b61e8(&data_021ebfe2, 1, sp0);
        func_02002a58(sp0);
        return;
    }
    func_ov092_02223490(arg0);
}
