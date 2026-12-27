#include "m2c.h"
void func_0202ca1c(void *, u16, void *, s32, s32, s32);
void func_0202d5cc(void *, s32, s32, s32, s32, s32);
void func_020085d4(void *arg0) {
    s32 row;
    s32 sel;

    row = (M2C_FIELD(arg0, u16 *, 0x2A88) - 8) / 16;
    if (row >= 0) {
        func_0202ca1c((s8 *) arg0 + 0x3044, M2C_FIELD(arg0, u16 *, 0x2A6A) + (row % 12) * 0x40, (s8 *) arg0 + 0x2A6C, 4,
                      row * 2 + 1, ((s32 *) ((s8 *) arg0 + 0x5F8C))[row]);
    }
    sel = M2C_FIELD(arg0, s32 *, 0x2488);
    if (sel != -1) {
        func_0202d5cc((s8 *) arg0 + 0x2A6C, 4, sel * 2 + 1, 0x1A, 2, 1);
    }
}
