/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a6f30();                                /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_020b884c();               /* extern */
s32 func_ov096_0222408c();               /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov096_02227d60;

void func_ov096_02224118(void *arg0) {
    s32 sp0[2];
    s32 temp_r0;
    s32 temp_r4;

    func_ov096_0222408c(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x460));
    if (func_020a74d8() != 0) {
        func_ov096_0222408c(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x460));
        if (func_020a6f30() != 0) {
            temp_r4 = func_020b7774(0xA, 0x1E);
            temp_r0 = func_020b7774(0, 3);
            if (temp_r0 == 0) {
                func_020b884c(func_ov096_0222408c(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x460)), 0, temp_r4);
            } else if (temp_r0 == 1) {
                func_020b884c(func_ov096_0222408c(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x460)), 2, temp_r4);
            } else {
                func_020b884c(func_ov096_0222408c(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x460)), 1, temp_r4);
            }
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov096_02227d60));
            func_020b61e8(&data_021ebfe2, temp_r4, sp0);
            func_02002a58(sp0);
        }
    }
}
