/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020aac74();                             /* extern */
M2C_UNK func_020aadbc();         /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_02161ee0;
extern M2C_UNK data_02162490;
extern M2C_UNK data_021ebfe2;

void func_020a4f58(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    M2C_FIELD(arg0, s8 *, 0x24) = 0;
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_02162490));
    func_020b61e8(&data_021ebfe2, 0x3C, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_02161ee0));
    func_020aadbc(func_020aac74(0), 0x21, sp0);
    func_02002a58(sp0);
}
