#include "m2c.h"

M2C_UNK func_0201be00(void *);                      /* extern */
s32 func_0209a2cc(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
s32 func_020a2934();                                /* extern */
M2C_UNK func_020a2c88(s32, s32, M2C_UNK, M2C_UNK);  /* extern */
extern M2C_UNK data_020b89c8;

s32 func_0201c198(void *arg0) {
    s32 temp_r4;

    M2C_FIELD(arg0, s32 *, 0x144) = 0;
    if (!(M2C_FIELD(arg0, s32 *, 0x140) & 2)) {
        temp_r4 = func_020a2934();
        func_020a2c88(temp_r4, func_0209a2cc(&data_020b89c8, 0, 0), 0x7F, 0);
    }
    func_0201be00(arg0);
    M2C_FIELD(arg0, s32 *, 0x140) = (s32) (M2C_FIELD(arg0, s32 *, 0x140) | 2);
    M2C_FIELD(arg0, s32 *, 0x148) = 0x15;
    return 1;
}
