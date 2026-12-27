#include "m2c.h"

M2C_UNK func_020c9e34(s32, s32);                    /* extern */
M2C_UNK func_020cd610(s32, s32);                    /* extern */
M2C_UNK func_020d11a8(s32, s32);                    /* extern */
M2C_UNK func_020d3948(s32, s32);                    /* extern */
M2C_UNK func_020eaa60(s32, s32);                    /* extern */
extern M2C_UNK data_0218ae6c;
extern M2C_UNK data_0218b19c;

void func_020c9a9c(void *arg0, u32 arg1, s32 arg2) {
    s32 temp_r4;

    temp_r4 = ((arg2 - 0x37) * 0xCC) + M2C_FIELD(arg0, s32 *, 4);
    switch (arg1) {
        case 1:
            if (temp_r4 == 0) {
                return;
            }
            func_020c9e34(temp_r4, arg2);
            return;
        case 2:
            if (temp_r4 == 0) {
                return;
            }
            func_020cd610(temp_r4, arg2);
            return;
        case 3:
            if (temp_r4 == 0) {
                return;
            }
            func_020d11a8(temp_r4, arg2);
            return;
        case 4:
            if (temp_r4 == 0) {
                return;
            }
            func_020d3948(temp_r4, arg2);
            return;
        default:
        case 0:
            if (temp_r4 == 0) {
                return;
            }
            func_020eaa60(temp_r4, arg2);
            M2C_FIELD(temp_r4, M2C_UNK **, 0) = &data_0218b19c;
            M2C_FIELD(temp_r4, s32 *, 0x70)   = 0;
            M2C_FIELD(temp_r4, M2C_UNK **, 0) = &data_0218ae6c;
            return;
    }
}
