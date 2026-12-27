#include "m2c.h"

s32 func_0203366c();                    /* extern */
M2C_UNK func_02044ed0();                /* extern */
s32 func_02080b78();                             /* extern */
M2C_UNK func_ov002_021c6614();                      /* extern */
M2C_UNK func_ov002_021c6660();                      /* extern */
s32 func_ov002_021c6a44();                          /* extern */
extern s32 data_020f57c0;

s32 func_ov002_021c69d0(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_0203366c(data_020f57c0, 0x28C);
    if (temp_r4 == func_02080b78(M2C_FIELD(arg0, s32 *, 0x28))) {
        return 1;
    }
    func_02044ed0(M2C_FIELD(arg0, s32 *, 0x28), 0);
    func_ov002_021c6660();
    func_ov002_021c6614();
    M2C_FIELD(arg0, s32 *, 0x28) = func_ov002_021c6a44();
    return 1;
}
