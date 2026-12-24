/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020accec();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov051_0222e0f0;

void func_ov051_02226760(s32 arg0) {
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x50) != 0) {
        func_020accec(arg0 + 0x50, 0x110, 0xE8, 0);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov051_0222e0f0));
        func_020b61e8(&data_021ebfe2, 5, sp0);
        func_02002a58(sp0);
    }
}
