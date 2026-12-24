/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov000_022164dc;

void func_ov000_021ff1ac(void *arg0) {
    s32 sp0[2];

    func_020af454();
    M2C_FIELD(arg0, s8 *, 0x41) = 0;
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_022164dc));
    func_020b61e8(&data_021ebfe2, 0x5A, sp0);
    func_02002a58(sp0);
}
