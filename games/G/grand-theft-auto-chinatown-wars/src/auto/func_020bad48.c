/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a74f0();                          /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020bab24();                          /* extern */
s32 func_020badb0();                          /* extern */
M2C_UNK func_020bae30();                      /* extern */
extern M2C_UNK data_02161f98;
extern M2C_UNK data_021ebfe2;

void func_020bad48(void *arg0) {
    s32 sp0[2];

    if ((M2C_FIELD(arg0, u8 *, 0x25) == 0) && (func_020a74f0(arg0 + 0x34) != 0)) {
        M2C_FIELD(arg0, u8 *, 0x25) = 1U;
    }
    if ((func_020badb0(arg0) != 0) && (func_020bab24(arg0) != 0)) {
        func_020bae30(arg0);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_02161f98));
    func_020b61e8(&data_021ebfe2, 5, sp0);
    func_02002a58(sp0);
}
