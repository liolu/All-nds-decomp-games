/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a1988();                             /* extern */
M2C_UNK func_020a22a0();          /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abf90();              /* extern */
M2C_UNK func_020ac720();   /* extern */
M2C_UNK func_020af750(); /* extern */
s32 func_ov100_02223b5c();                 /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov100_0222877c;
extern M2C_UNK data_ov100_022296c0;

void func_ov100_02223ae8(void *arg0) {
    s32 spC[3];

    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x4C0, 7, 1, 0, 1);
    if (func_ov100_02223b5c(&data_ov100_022296c0) == 0) {
        func_020a22a0(func_020a1988(0), 0xF, 0, 1);
    }
    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_020a3818(spC, &data_ov100_0222877c);
        func_020ac720(&data_021ec67c, spC, 0x100000);
        func_020abf90(&data_021ec67c, 1);
    }
}
