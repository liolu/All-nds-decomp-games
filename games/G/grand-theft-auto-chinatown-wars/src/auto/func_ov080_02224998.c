/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7774();                        /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov080_022291c8;

void func_ov080_02224998(void *arg0) {
    s32 sp0[2];

    if (M2C_FIELD(arg0, u8 *, 0x72D) == 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov080_022291c8));
        func_020b61e8(&data_021ebfe2, func_020b7774(0x28, 0x5B), sp0);
        func_02002a58(sp0);
    }
}
