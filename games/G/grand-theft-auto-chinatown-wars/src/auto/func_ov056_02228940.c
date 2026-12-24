/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a80cc();              /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov056_022277dc();                   /* extern */
M2C_UNK func_ov056_02228984();        /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov056_0222b788;

void func_ov056_02228940(s32 arg0) {
    s32 sp0[2];

    func_020af454();
    func_020a80cc(&data_021ec7a8, 1);
    func_ov056_022277dc(arg0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov056_0222b788));
    func_ov056_02228984(arg0 + 0x2500, sp0);
    func_02002a58(sp0);
}
