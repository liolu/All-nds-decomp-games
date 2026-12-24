/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7774();                        /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov051_0222e0e8;

void func_ov051_022267a8(void *arg0) {
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x50) != 0) && (func_020a74d8(arg0 + 0x58) != 0)) {
        M2C_FIELD(arg0, s32 *, 0x40) = func_020b7774(0x1E, 0x5A);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov051_0222e0e8));
        func_020b61e8(&data_021ebfe2, M2C_FIELD(arg0, s32 *, 0x40), sp0);
        func_02002a58(sp0);
    }
}
