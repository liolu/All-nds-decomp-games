/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov085_022239b8();        /* extern */
s32 func_ov085_022239c4();                  /* extern */
M2C_UNK func_ov085_02223d08();                   /* extern */
extern M2C_UNK data_ov085_02229ee8;

void func_ov085_02223970(s32 arg0) {
    s32 sp0[2];
    s32 var_r4;

    func_020af454();
    func_ov085_02223d08(arg0);
    var_r4 = 0;
    do {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov085_02229ee8));
        func_ov085_022239b8(func_ov085_022239c4(arg0 + 0x154, var_r4), sp0);
        func_02002a58(sp0);
        var_r4 += 1;
    } while (var_r4 < 4);
}
