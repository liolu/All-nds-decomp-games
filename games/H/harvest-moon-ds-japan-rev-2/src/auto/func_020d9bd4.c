#include "m2c.h"

M2C_UNK func_020d977c(s32, s32);                    /* extern */
M2C_UNK func_020d5c44(s32, s32);                    /* extern */
M2C_UNK func_020d1d50(s32, s32);                    /* extern */
M2C_UNK func_020cf338(s32, s32);                    /* extern */
M2C_UNK func_020f18bc(s32, s32);                    /* extern */
extern M2C_UNK data_0218d3b4;
extern M2C_UNK data_0218d454;

void func_020d9bd4(void *arg0, u32 arg1, s32 arg2) {
    s32 temp_r4;

    temp_r4 = ((arg2 - 0x37) * 0xCC) + M2C_FIELD(arg0, s32 *, 4);
    switch (arg1) {
        case 1:
            if (temp_r4 == 0) {
                return;
            }
            func_020d977c(temp_r4, arg2);
            return;
        case 2:
            if (temp_r4 == 0) {
                return;
            }
            func_020d5c44(temp_r4, arg2);
            return;
        case 3:
            if (temp_r4 == 0) {
                return;
            }
            func_020d1d50(temp_r4, arg2);
            return;
        case 4:
            if (temp_r4 == 0) {
                return;
            }
            func_020cf338(temp_r4, arg2);
            return;
        default:
        case 0:
            if (temp_r4 == 0) {
                return;
            }
            func_020f18bc(temp_r4, arg2);
            M2C_FIELD(temp_r4, M2C_UNK **, 0) = &data_0218d454;
            M2C_FIELD(temp_r4, s32 *, 0x70)   = 0;
            M2C_FIELD(temp_r4, M2C_UNK **, 0) = &data_0218d3b4;
            return;
    }
}
