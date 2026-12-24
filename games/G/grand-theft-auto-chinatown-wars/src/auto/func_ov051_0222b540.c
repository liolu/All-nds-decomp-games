/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov051_0222b570();        /* extern */
extern M2C_UNK data_ov051_0222da10;

void func_ov051_0222b540(s32 arg0) {
    s32 sp0[2];

    func_020af454();
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov051_0222da10));
    func_ov051_0222b570(arg0 + 0x204, sp0);
    func_02002a58(sp0);
}
