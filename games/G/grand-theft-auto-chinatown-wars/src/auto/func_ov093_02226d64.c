/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov093_02226da8();           /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov093_0222a2d8;

void func_ov093_02226d64(void *arg0) {
    s32 sp0[2];

    M2C_FIELD(arg0, s32 *, 0xEBC) = 4;
    func_ov093_02226da8(arg0 + 0x238, 1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov093_0222a2d8));
    func_020b61e8(&data_021ebfe2, 0x1E, sp0);
    func_02002a58(sp0);
}
