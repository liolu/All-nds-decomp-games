/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a239c();                    /* extern */
M2C_UNK func_020a2eb0();         /* extern */
extern M2C_UNK data_ov050_0222bad8;

void func_ov050_02221348(void *arg0) {
    s32 sp0[2];

    M2C_FIELD(arg0, s8 *, 0x38) = 1;
    func_020a239c(func_020a1988(0), 0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov050_0222bad8));
    func_020a2eb0(sp0, 0, 1);
    func_02002a58(sp0);
}
