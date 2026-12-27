#include "m2c.h"

extern "C" {

M2C_UNK func_020025b0(...);    /* extern */
s32 func_02013688(...);                             /* extern */
s32 func_02093728(...);                         /* extern */
s32 func_02093994(...);                         /* extern */
s32 func_020b08d8(...);                         /* extern */
M2C_UNK func_020b33a4(...);                         /* extern */
M2C_UNK func_020b33ec(...);                /* extern */
M2C_UNK func_020b3434(...);            /* extern */
M2C_UNK func_020b349c(...);                            /* extern */
s32 func_0210bb10(...);                             /* extern */
M2C_UNK func_0211c6a0(...); /* extern */

void func_02076ca8(s8 *arg0, s32 arg1) {
    struct {
        s32 a;
        s32 pad[4];
    } sp14;
    s32 temp_r4;

    if (M2C_FIELD(arg0, u8 *, 0x951E) != 1) {
        return;
    }
    if (func_020b08d8(0) != 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x951F) != 0) {
        if ((func_02093994(0xf8) >= 0x64) && (func_02093728(0x80) == 0)) {
            func_0211c6a0(arg1 + 8, 0x80, 0, 0, 0, 0, 0, 0, 0);
        }
        if ((func_02093994(0xf8) >= 0x12C) && (func_02093728(0x81) == 0)) {
            func_0211c6a0(arg1 + 8, 0x81, 0, 0, 0, 0, 0, 0, 0);
        }
        if ((func_02093994(0xf8) >= 0x2BC) && (func_02093728(0x82) == 0)) {
            func_0211c6a0(arg1 + 8, 0x82, 0, 0, 0, 0, 0, 0, 0);
        }
    }
    sp14.a = 0;
    func_020025b0(M2C_FIELD(arg0, s32 *, 8), func_02013688(M2C_FIELD(arg0, s32 *, 0x9520)), &sp14.a, 0);
    temp_r4 = func_0210bb10(arg1);
    func_020b3434(0, 0);
    func_020b349c();
    func_020b33a4(temp_r4);
    func_020b33ec(temp_r4, 0);
}
}
