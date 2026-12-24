/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov056_02225758(); /* extern */
extern M2C_UNK data_ov056_0222b980;
extern M2C_UNK data_ov056_0222b988;

void func_ov056_02225710(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov056_0222b988));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov056_0222b980));
    func_ov056_02225758(arg0 + 0x2600, sp8, sp0);
    func_02002a58(sp0);
    func_02002a58(sp8);
}
