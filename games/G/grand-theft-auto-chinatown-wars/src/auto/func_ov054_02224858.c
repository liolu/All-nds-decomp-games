/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b8b78();           /* extern */
M2C_UNK func_020b8b98();           /* extern */
M2C_UNK func_ov054_02224788();                /* extern */
s32 func_ov054_02224824();                          /* extern */
s32 func_ov054_022248c0();                    /* extern */
extern M2C_UNK data_ov054_02228c58;
extern M2C_UNK data_ov054_02228c60;

void func_ov054_02224858(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    M2C_FIELD(arg0, s32 *, 0xDC) = func_ov054_02224824();
    if (func_ov054_022248c0(arg0 + 0x1C) != 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov054_02228c60));
        func_020b8b98(arg0 + 0xAC, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov054_02228c58));
        func_020b8b78(arg0 + 0xAC, sp0);
        func_02002a58(sp0);
    }
    func_ov054_02224788(arg0);
}
