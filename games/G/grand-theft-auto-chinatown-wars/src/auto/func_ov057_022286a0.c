/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a239c();                    /* extern */
M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020b1c70();         /* extern */
extern M2C_UNK data_ov057_0222a490;

void func_ov057_022286a0(s32 arg0) {
    s32 sp0[2];

    func_020a3b24(0, 1);
    func_020a239c(func_020a1988(0), 0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov057_0222a490));
    func_020b1c70(sp0, 0xF, 1);
    func_02002a58(sp0);
}
