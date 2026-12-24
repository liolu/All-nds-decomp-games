/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a21a8();          /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov056_02225c94();        /* extern */
extern M2C_UNK data_ov056_0222b968;

void func_ov056_02225c54(s32 arg0) {
    s32 sp0[2];

    func_020af454();
    func_020a21a8(func_020a1988(0), 0xF, 1, 0);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov056_0222b968));
    func_ov056_02225c94(arg0 + 0x25C0, sp0);
    func_02002a58(sp0);
}
