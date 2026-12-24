/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov013_02222b1c(); /* extern */
s32 func_ov013_02222c6c();                    /* extern */
extern M2C_UNK data_ov013_02228f50;
extern M2C_UNK data_ov013_02229350;

void func_ov013_02222bf8(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    if (M2C_FIELD(arg0, u8 *, 0x2C) == 0) {
        M2C_FIELD(arg0, u8 *, 0x2C) = 1U;
        if (func_ov013_02222c6c(arg0 + 0x50) != 0) {
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov013_02228f50));
            func_ov013_02222b1c(arg0 + 0x50, 1, sp8);
            func_02002a58(sp8);
            return;
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov013_02229350));
        func_ov013_02222b1c(arg0 + 0x50, 0, sp0);
        func_02002a58(sp0);
    }
}
