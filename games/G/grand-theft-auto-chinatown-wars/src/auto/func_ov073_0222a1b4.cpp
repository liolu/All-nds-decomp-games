/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_020a3818(...);
s32 func_02001960(...);
extern M2C_UNK data_ov073_022304cc;
extern M2C_UNK data_ov073_022306d0;

void func_ov073_0222a1b4(s32 arg0, s32 arg1) {
    s32 sp4[2];
    s32 sp0[1];

    func_020a3818(arg0, (s32) &data_ov073_022306d0);
    func_020a3818((s32) sp0, (s32) ((M2C_UNK *) ((s8 *) &data_ov073_022304cc + (0xC * arg1))));
    func_02001960(arg0 + 4, (s32) sp4);
}
}
