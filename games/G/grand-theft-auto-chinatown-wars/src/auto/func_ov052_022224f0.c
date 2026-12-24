/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
u8 *func_ov052_0222240c();                    /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov052_02225788;

void func_ov052_022224f0(void *arg0, s32 arg1, s32 arg2) {
    s32 sp0[2];

    M2C_FIELD(arg0, s32 *, 0x24) = arg1;
    if (*func_ov052_0222240c(arg0 + 0x1C) == 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov052_02225788));
        func_020b61e8(&data_021ebfe2, arg2, sp0);
        func_02002a58(sp0);
    }
}
