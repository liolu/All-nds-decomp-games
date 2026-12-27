#include "m2c.h"

M2C_UNK func_020bc164(s32, s32);                    /* extern */
M2C_UNK func_020bf9dc(s32, s32);                    /* extern */
M2C_UNK func_020c3608(s32, s32);                    /* extern */
M2C_UNK func_020c5e08(s32, s32);                    /* extern */
M2C_UNK func_020dcf7c(s32, s32);                    /* extern */
extern M2C_UNK data_0217714c;
extern M2C_UNK data_0217747c;

void func_020bbdcc(void *arg0, u32 arg1, s32 arg2) {
    s32 temp_r4;

    temp_r4 = ((arg2 - 0x38) * 0xCC) + M2C_FIELD(arg0, s32 *, 4);
    switch (arg1) {
        case 1:
            if (temp_r4 == 0) {
                return;
            }
            func_020bc164(temp_r4, arg2);
            return;
        case 2:
            if (temp_r4 == 0) {
                return;
            }
            func_020bf9dc(temp_r4, arg2);
            return;
        case 3:
            if (temp_r4 == 0) {
                return;
            }
            func_020c3608(temp_r4, arg2);
            return;
        case 4:
            if (temp_r4 == 0) {
                return;
            }
            func_020c5e08(temp_r4, arg2);
            return;
        default:
        case 0:
            if (temp_r4 == 0) {
                return;
            }
            func_020dcf7c(temp_r4, arg2);
            M2C_FIELD(temp_r4, M2C_UNK **, 0) = &data_0217747c;
            M2C_FIELD(temp_r4, s32 *, 0x70)   = 0;
            M2C_FIELD(temp_r4, M2C_UNK **, 0) = &data_0217714c;
            return;
    }
}
