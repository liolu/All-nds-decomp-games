/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2454();                   /* extern */
M2C_UNK func_ov011_02224ce0();             /* extern */
M2C_UNK func_ov011_02224d24();        /* extern */

s32 func_ov011_02224cc0(s32 arg0) {
    M2C_UNK sp0;

    func_ov011_02224ce0(&sp0);
    func_ov011_02224d24(&sp0, arg0);
    func_020a2454(&sp0);
    return arg0;
}
