/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1988();                             /* extern */
s32 func_020a22fc();                   /* extern */
M2C_UNK func_020a85b8();                   /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_0215893c;
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;

void func_0201703c(void *arg0) {
    s32 sp0[2];
    s32 temp_r0;

    func_020af454();
    if (func_020a22fc(func_020a1988(0), 1, 0) != 0) {
        func_020a85b8(&data_021ec7a8);
        return;
    }
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x1C) + 1;
    M2C_FIELD(arg0, s32 *, 0x1C) = temp_r0;
    if (temp_r0 == 0xF) {
        func_020af454(arg0);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_0215893c));
    func_020b61e8(&data_021ebfe2, 0xA, sp0);
    func_02002a58(sp0);
}
