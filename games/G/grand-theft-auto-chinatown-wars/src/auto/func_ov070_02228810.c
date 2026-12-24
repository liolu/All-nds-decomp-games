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
M2C_UNK func_020b884c();            /* extern */
s32 func_ov070_02223d60();                          /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov070_0222f378;

void func_ov070_02228810(void *arg0) {
    s32 sp0[2];
    s32 temp_r4;

    M2C_FIELD(arg0, s8 *, 0xA8) = 1;
    temp_r4                     = func_020b7774(0x78, 0x96);
    if (func_ov070_02223d60() != 0) {
        func_020b884c(arg0 + 0x7C, 1, temp_r4);
    } else {
        func_020b884c(arg0 + 0x7C, 2, temp_r4);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov070_0222f378));
    func_020b61e8(&data_021ebfe2, temp_r4, sp0);
    func_02002a58(sp0);
}
