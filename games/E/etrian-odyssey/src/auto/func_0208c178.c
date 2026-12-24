#include "m2c.h"

M2C_UNK func_02016d2c(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_02059958(void *);                      /* extern */
extern s32 data_020f2b64;

void func_0208c178(void *arg0) {
    s32 temp_r0;

    temp_r0                   = M2C_FIELD(arg0, s32 *, 0) + 8;
    M2C_FIELD(arg0, s32 *, 0) = temp_r0;
    if (temp_r0 < 0x140) {
        return;
    }
    if ((u32) M2C_FIELD(arg0, u8 *, 4) <= 1U) {
        func_02016d2c(1, 0, 0x1F);
    }
    M2C_FIELD(arg0, s32 *, 0) = 0x140;
    func_02059958(arg0);
    data_020f2b64 = 0;
}
