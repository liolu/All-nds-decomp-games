/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a2244(); /* extern */
M2C_UNK func_ov085_022221ec();              /* extern */
extern M2C_UNK data_ov085_0222a070;

void func_ov085_02221f94(s32 arg0) {
    s32 sp4[2];

    func_ov085_022221ec(arg0, 0);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov085_0222a070));
    func_020a2244(func_020a1988(0), 0xA, sp4, 0, 1);
    func_02002a58(sp4);
}
