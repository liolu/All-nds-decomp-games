#include "m2c.h"

M2C_UNK func_020640a8(); /* extern */
extern M2C_UNK data_020fcfb8;
extern M2C_UNK data_020fcfec;
extern M2C_UNK data_020fcff8;

void func_0204a518(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK (*temp_ip)(s32, s32, M2C_UNK, M2C_UNK, s32, s32, s32);

    if (arg0 == NULL) {
        func_020640a8(&data_020fcfec, &data_020fcff8, &data_020fcfb8, 0x45);
    }
    temp_ip = M2C_FIELD(arg0, M2C_UNK(**)(s32, s32, M2C_UNK, M2C_UNK, s32, s32, s32), 0x3C);
    if (temp_ip == NULL) {
        return;
    }
    temp_ip(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x10), arg1, arg2, M2C_FIELD(arg0, s32 *, 0x100),
            M2C_FIELD(arg0, s32 *, 0x104), M2C_FIELD(arg0, s32 *, 0x44));
}
