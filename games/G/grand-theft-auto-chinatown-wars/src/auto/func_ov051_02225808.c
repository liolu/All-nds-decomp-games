/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a6c54();            /* extern */
M2C_UNK func_020a77cc();              /* extern */
s32 func_020a77f0();                             /* extern */
extern M2C_UNK data_021ec67c;

s32 func_ov051_02225808(s32 arg0) {
    s32 sp0[2];
    s32 var_r4;

    func_020a77cc(sp0, arg0 + 0x58);
    if ((func_020a6c54(sp0, &data_021ec67c) != 0) && (func_020a77f0(arg0 + 0x58) != 0)) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_020a6bcc(sp0);
    return var_r4;
}
