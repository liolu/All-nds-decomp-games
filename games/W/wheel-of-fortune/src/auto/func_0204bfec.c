/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_0204279c();                         /* extern */
M2C_UNK func_0204bdd0();                         /* extern */
M2C_UNK func_0204c968(); /* extern */

s32 func_0204bfec(s32 arg0) {
    s32 sp8;
    s32 sp4;
    M2C_UNK sp0;
    void *temp_r1;

    func_0204279c(arg0 + 0x24);
    func_0204279c(arg0 + 0x18);
    temp_r1 = arg0 + 0xC;
    sp8     = temp_r1 + 4;
    sp4     = M2C_FIELD(temp_r1, s32 *, 8);
    func_0204c968(&sp0, temp_r1, &sp4, &sp8);
    func_0204bdd0(arg0);
    func_02008000(arg0);
    return arg0;
}
