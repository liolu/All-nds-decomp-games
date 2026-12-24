/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020ab778();        /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_ov095_02228ff0;

void func_ov095_02224ef0(void *arg0) {
    s32 sp0[2];

    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov095_02228ff0));
    func_020ab778(&data_021ebfe3, sp0);
    func_02002a58(sp0);
    M2C_FIELD(arg0, s8 *, 0x1AC) = 1;
}
