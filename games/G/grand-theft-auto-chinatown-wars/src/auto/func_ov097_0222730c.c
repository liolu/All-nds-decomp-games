/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov097_02230770;
extern M2C_UNK data_ov097_02230778;

void func_ov097_0222730c(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if ((s32) M2C_FIELD(arg0, s32 *, 0x2A0) >= (s32) M2C_FIELD(arg0, s32 *, 0x29C)) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov097_02230778));
        func_020b61e8(&data_021ebfe2, 0x5A, sp8);
        func_02002a58(sp8);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov097_02230770));
    func_020b61e8(&data_021ebfe2, 0x5A, sp0);
    func_02002a58(sp0);
}
