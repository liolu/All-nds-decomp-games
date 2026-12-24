/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021006c0();                                /* extern */
M2C_UNK func_0210182c();                         /* extern */
M2C_UNK func_02102bc8(); /* extern */
extern void *data_021f20bc;
extern M2C_UNK func_02101a00;

s32 func_02101394(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 temp_r1;

    if ((func_021006c0() != 0) || (temp_r1 = M2C_FIELD(data_021f20bc, s32 *, 0x24), (temp_r1 < 3)) || (temp_r1 == 4)) {
        return 0;
    }
    M2C_FIELD(data_021f20bc, s32 *, 0x78) = arg1;
    M2C_FIELD(data_021f20bc, s32 *, 0x7C) = arg2;
    func_0210182c(4);
    func_02102bc8(data_021f20bc + 0xE0, data_021f20bc + 0x1E0, &func_02101a00, 0, arg3, arg4, arg5, arg6);
    return 1;
}
