/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a2290();                  /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a6cf8();        /* extern */
extern M2C_UNK data_021ec67c;

s32 func_020badb0(void *arg0) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp4[3];
    s32 sp0[1];

    func_020a6cf8(sp10, &data_021ec67c);
    func_020a6cf8(sp4, arg0 + 0x34);
    func_020a2998(sp1C, sp10, sp4);
    func_020a2990(sp0, sp1C);
    if ((M2C_FIELD(arg0, u8 *, 0x25) == 1) && (func_020a2290(sp0, 0x14) != 0)) {
        return 1;
    }
    return 0;
}
