/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0204370c();                      /* extern */
M2C_UNK func_020ed920();          /* extern */
M2C_UNK func_020edd00();                         /* extern */
M2C_UNK func_020ede08();                         /* extern */
s32 func_020ede4c();                                /* extern */
M2C_UNK func_020ef74c();                      /* extern */
M2C_UNK func_020ef75c();                      /* extern */

void func_020436bc(void *arg0) {
    s32 temp_r5;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x2C) << 0x1E) >> 0x1F) != 0) {
        func_020ed920(M2C_FIELD(arg0, s32 *, 0x4C), 0, 1 << M2C_FIELD(arg0, s32 *, 0x48), 0);
        func_020ef74c(arg0 + 8);
        func_020ef75c(arg0 + 0x18);
        M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) & ~2);
        temp_r5                      = func_020ede4c();
        func_020edd00(1);
        func_020ede08(temp_r5);
    }
    func_0204370c(arg0);
}
