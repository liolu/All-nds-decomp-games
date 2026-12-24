/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7be4();                             /* extern */
M2C_UNK func_020b8c0c();                    /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov098_0222e680;

void func_ov098_02223e14(s32 arg0) {
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x24) != 0) && (func_020a6f30(arg0 + 0x24) != 0)) {
        if (func_020b7be4(arg0 + 0x24) < 0x50) {
            func_020b8c0c(arg0 + 0x24, 1);
            return;
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov098_0222e680));
        func_020b61e8(&data_021ebfe2, 0x1D, sp0);
        func_02002a58(sp0);
    }
}
