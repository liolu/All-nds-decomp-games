/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020c0dc4(...);
void func_01fff558(...);
void func_020b61e8(...);
void func_02002a58(...);
void func_ov036_02223138(...);
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov036_02227a10;

void func_ov036_0222321c(s8 *arg0) {
    s32 sp0[2];

    if (M2C_FIELD(arg0, u8 *, 0x5EB) != 0) {
        func_020c0dc4(&data_021ebfe9);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov036_02227a10));
        func_020b61e8(&data_021ebfe2, 0x1E, sp0);
        func_02002a58(sp0);
        return;
    }
    func_ov036_02223138(arg0);
}
}
