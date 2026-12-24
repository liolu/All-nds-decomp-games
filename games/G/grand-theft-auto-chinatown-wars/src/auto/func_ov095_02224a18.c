/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020aab5c();            /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov095_02228be8;

void func_ov095_02224a18(void *arg0) {
    s32 sp0[2];
    s32 temp_r0;
    s32 temp_r1;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x1C) < 0) {
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    }
    if (M2C_FIELD(arg0, u8 *, 0x20) == 0) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x1C);
        if (temp_r0 > 0) {
            temp_r1                      = temp_r0 - 5;
            M2C_FIELD(arg0, s32 *, 0x1C) = temp_r1;
            func_020aab5c(arg0 + 0x24, temp_r1, 1);
        }
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov095_02228be8));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
