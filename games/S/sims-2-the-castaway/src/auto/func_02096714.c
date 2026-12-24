#include "m2c.h"

M2C_UNK func_020966ec();                            /* extern */
M2C_UNK func_02096704(M2C_UNK, s32, s32, s32);      /* extern */
s32 func_02096958(s32, s32);                        /* extern */
s32 func_020969a0(s32, s32);                        /* extern */

void func_02096714(M2C_UNK arg0, void *arg1, u32 arg2) {
    s32 temp_r0;
    u16 temp_r1_2;
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg1, void **, 4);
    if (temp_r1 == NULL) {
        func_020966ec(arg0);
        return;
    }
    temp_r1_2 = M2C_FIELD(temp_r1, u16 *, 8);
    if (temp_r1_2 == 0) {
        func_020966ec(arg0);
        return;
    }
    if (arg2 >= (u32) temp_r1_2) {
        func_020966ec(arg0);
        return;
    }
    temp_r0 = func_020969a0(M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, s32 *, 0));
    func_02096704(arg0, M2C_FIELD(arg1, s32 *, 8), func_02096958(M2C_FIELD(arg1, s32 *, 8), temp_r0), temp_r0);
}
