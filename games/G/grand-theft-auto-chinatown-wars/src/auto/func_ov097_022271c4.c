/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020b40d4();                 /* extern */
s32 func_020b40f4();                             /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov097_02230d80;

void func_ov097_022271c4(void *arg0) {
    s32 sp0[2];
    s32 temp_r1;

    if (func_020a74d8(arg0 + 0x28) != 0) {
        func_020b40d4(arg0 + 0x28, func_020b40f4(arg0 + 0x28) - (M2C_FIELD(arg0, s32 *, 0x1C) - M2C_FIELD(arg0, s32 *, 0x20)));
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x20);
        if (temp_r1 > -1) {
            M2C_FIELD(arg0, s32 *, 0x20) = (s32) (temp_r1 - 1);
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov097_02230d80));
        func_020b61e8(&data_021ebfe2, 3, sp0);
        func_02002a58(sp0);
    }
}
