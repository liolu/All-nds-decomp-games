/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov013_02229270;

void func_ov013_02221554(void *arg0) {
    s32 sp0[2];

    if (M2C_FIELD(arg0, u8 *, 0x1C) == 0) {
        M2C_FIELD(arg0, u8 *, 0x1C) = 1U;
        M2C_FIELD(arg0, s8 *, 0x1D) = 0;
        M2C_FIELD(arg0, s8 *, 0x1E) = 0;
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov013_02229270));
        func_020b61e8(&data_021ebfe2, 0xF0, sp0);
        func_02002a58(sp0);
    }
}
