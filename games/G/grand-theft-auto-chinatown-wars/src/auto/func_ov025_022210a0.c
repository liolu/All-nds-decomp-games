/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b5ab8();               /* extern */
s32 func_020b5ac8();                             /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 *func_ov025_02221148();              /* extern */
M2C_UNK func_ov025_02221150();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov025_022252d8;

void func_ov025_022210a0(void *arg0) {
    s32 sp0[2];
    s32 *temp_r0_2;
    s32 *temp_r4;
    s32 temp_r0;

    if (func_020b5ac8(arg0 + 0x2C) != 0) {
        temp_r4 = func_ov025_02221148(arg0 + 0x20, 0);
        func_020b5ab8(arg0 + 0x2C, *temp_r4, *func_ov025_02221148(arg0 + 0x20, 1));
        temp_r0                      = M2C_FIELD(arg0, s32 *, 0x28) + 1;
        M2C_FIELD(arg0, s32 *, 0x28) = temp_r0;
        if (temp_r0 == 7) {
            func_ov025_02221150(arg0);
            return;
        }
        temp_r0_2 = func_ov025_02221148(arg0 + 0x20, 1);
        *temp_r0_2 -= 1;
        if ((s32) *func_ov025_02221148(arg0 + 0x20, 1) < 0) {
            *func_ov025_02221148(arg0 + 0x20, 1) = 0;
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov025_022252d8));
        func_020b61e8(&data_021ebfe2, 5, sp0);
        func_02002a58(sp0);
        return;
    }
    func_ov025_02221150(arg0);
}
