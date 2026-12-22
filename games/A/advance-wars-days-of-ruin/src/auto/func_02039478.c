#include "m2c.h"

M2C_UNK func_02039204();                     /* extern */
M2C_UNK func_0203af18();                            /* extern */
extern void *data_0213d1f8;

void func_02039478(s32 arg0, s32 arg1) {
    M2C_UNK (*temp_r3)(s32, s32, s32);

    if (arg0 == 0) {
        M2C_FIELD(data_0213d1f8, s32 *, 0x64) = arg1;
        func_02039204(3);
        func_0203af18();
    } else {
        func_02039204(0);
    }
    temp_r3 = M2C_FIELD(data_0213d1f8, M2C_UNK(**)(s32, s32, s32), 0x70);
    if (temp_r3 == NULL) {
        return;
    }
    temp_r3(arg0, arg1, M2C_FIELD(data_0213d1f8, s32 *, 0x74));
}
