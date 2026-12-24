/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002a58();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a2244(); /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020af750(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
s32 func_ov051_02222b88();                 /* extern */
extern M2C_UNK data_ov051_0222ef80;

void func_ov051_02222b28(void *arg0) {
    s32 spC[2];

    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x54), 0, 0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x54), 0x4CD, 7, 1, 0, 1);
    if (func_ov051_02222b88(&data_ov051_0222ef80) == 0) {
        func_020a2a3c(spC, 0, 0);
        func_020a2244(func_020a1988(0), 0xF, spC, 0, 1);
        func_02002a58(spC);
    }
}
