/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_0206d448();                                /* extern */
M2C_UNK func_0207cdec();                      /* extern */

void func_0207d388(void *arg0) {
    u32 temp_r4;
    void *temp_r2;

    temp_r4 = func_0206d448();
    if (M2C_FIELD(arg0, void **, 8) != NULL) {
    loop_2:
        if (temp_r4 > (u32) (M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x1C) + 0x9C4)) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 8), u8 *, 0x15) =
                (u8) (0x10 | M2C_FIELD(M2C_FIELD(arg0, void **, 8), u8 *, 0x15));
            M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x1C) = 0x9C4;
            temp_r2                                             = M2C_FIELD(arg0, void **, 8);
            M2C_FIELD(temp_r2, u8 *, 0x15)                      = (u8) (0xD3 & M2C_FIELD(temp_r2, u8 *, 0x15));
            M2C_FIELD(arg0, M2C_UNK(**)(void *, s32, void *, s32), 0x44)(arg0, 1, M2C_FIELD(arg0, void **, 8),
                                                                         M2C_FIELD(arg0, s32 *, 0x48));
            func_0207cdec(arg0 + 8);
            if (M2C_FIELD(arg0, void **, 8) != NULL) {
                goto loop_2;
            }
        }
    }
}
