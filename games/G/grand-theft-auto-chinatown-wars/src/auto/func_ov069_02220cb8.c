/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001968();              /* extern */
s32 func_ov069_02220c08();                 /* extern */

s32 func_ov069_02220cb8(s32 arg0) {
    M2C_UNK sp4;
    M2C_UNK sp0;
    s32 temp_r4;

    func_02001968(&sp0);
    func_02001968(&sp4, arg0);
    temp_r4 = func_ov069_02220c08(&sp4);
    if (temp_r4 == func_ov069_02220c08(&sp0)) {
        return 1;
    }
    return 0;
}
