/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();                  /* extern */
M2C_UNK func_020dff84();                       /* extern */
extern M2C_UNK data_02168c10;

s32 func_020e00b8(void *arg0, void *arg1) {
    s32 sp0[12];
    s32 temp_r4;
    s32 temp_r5;

    func_020dff84(sp0);
    if (M2C_FIELD(sp0, u16 *, 0x2E) != 2) {
        func_01ff80e0((*(s32 *) sp0), sp0);
        return 0;
    }
    temp_r4 = M2C_FIELD(sp0, s32 *, 12) + M2C_FIELD(&data_02168c10, s32 *, 0x18);
    temp_r5 = M2C_FIELD(arg1, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x4D8);
    func_01ff80e0((*(s32 *) sp0), sp0);
    if (temp_r4 >= temp_r5) {
        return 1;
    }
    return 0;
}
