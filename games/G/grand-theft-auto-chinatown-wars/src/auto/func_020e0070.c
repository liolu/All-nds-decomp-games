/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();                  /* extern */
M2C_UNK func_020dff84();                       /* extern */
extern M2C_UNK data_02168c10;

s32 func_020e0070(s32 arg0, void *arg1) {
    s32 sp0[12];
    s32 var_r4;

    func_020dff84(sp0);
    if (M2C_FIELD(sp0, u16 *, 0x2E) != 2) {
        func_01ff80e0((*(s32 *) sp0), sp0);
        return 0;
    }
    if ((s32) (M2C_FIELD(sp0, s32 *, 12) + M2C_FIELD(&data_02168c10, s32 *, 0x18)) >= (s32) M2C_FIELD(arg1, s32 *, 8)) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_01ff80e0((*(s32 *) sp0), sp0);
    return var_r4;
}
