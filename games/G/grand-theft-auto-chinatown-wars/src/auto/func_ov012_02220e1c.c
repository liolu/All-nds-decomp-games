/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020ab138();        /* extern */
M2C_UNK func_020af454();                            /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_ov012_02224608;

void func_ov012_02220e1c(s32 arg0) {
    s32 sp0[2];

    func_020af454();
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov012_02224608));
    func_020ab138(&data_021ebfe3, sp0);
    func_02002a58(sp0);
}
