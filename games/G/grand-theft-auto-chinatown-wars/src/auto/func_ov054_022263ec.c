/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b01d8();                         /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov054_02228bd8;

void func_ov054_022263ec(void *arg0) {
    s32 sp0[2];

    func_020b01d8(arg0 + 0x110);
    M2C_FIELD(arg0, s8 *, 0x10C) = 0;
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov054_02228bd8));
    func_020b61e8(&data_021ebfe2, 0xD2, sp0);
    func_02002a58(sp0);
}
