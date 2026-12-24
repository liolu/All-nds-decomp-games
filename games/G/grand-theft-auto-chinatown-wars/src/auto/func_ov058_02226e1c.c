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
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b884c();            /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov058_0222d9d0;

void func_ov058_02226e1c(void *arg0) {
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0xFC) != 0) {
        func_020b7d30(arg0 + 0xFC, 6);
        func_020b884c(arg0 + 0xFC, M2C_FIELD(arg0, s32 *, 0x140), 0x1E);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov058_0222d9d0));
        func_020b61e8(&data_021ebfe2, 0x1E, sp0);
        func_02002a58(sp0);
    }
}
