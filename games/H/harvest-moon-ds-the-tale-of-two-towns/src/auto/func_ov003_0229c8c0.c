/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_0225b32c(); /* extern */
M2C_UNK func_ov003_02260490();    /* extern */
s32 func_ov003_022773e4();                       /* extern */
s32 func_ov003_02279ba4();     /* extern */
s32 func_ov003_022a0828();                          /* extern */
void *func_ov003_022a2ad8();                        /* extern */
extern M2C_UNK func_ov003_022a1a70;
extern M2C_UNK func_ov003_022a1a74;

s32 func_ov003_0229c8c0(void *arg0) {
    s32 temp_r0;
    s32 var_r6;
    void *temp_r4;

    if (M2C_FIELD(arg0, u8 *, 0) == 0) {
        temp_r4 = func_ov003_022a2ad8();
        func_ov003_02260490(M2C_FIELD(temp_r4, s32 *, 0x5E0), func_ov003_02279ba4(M2C_FIELD(arg0, s32 *, 4), 0, 0),
                            M2C_FIELD(arg0, u16 *, 2), M2C_FIELD(arg0, s32 *, 8));
        if (func_ov003_022a0828() != 0) {
            return 2;
        }
    }
    var_r6 = 0;
loop_4:
    temp_r0 = func_ov003_0225b32c(func_ov003_022773e4(*M2C_FIELD(func_ov003_022a2ad8(), s32 **, 4)), M2C_FIELD(arg0, s32 *, 8),
                                  M2C_FIELD(arg0, u8 *, 0), &func_ov003_022a1a70, &func_ov003_022a1a74, arg0);
    if (temp_r0 == 0) {
        return temp_r0;
    }
    if (temp_r0 != 3) {
        return temp_r0;
    }
    var_r6 += 1;
    if (var_r6 >= 1) {
        return temp_r0;
    }
    goto loop_4;
}
