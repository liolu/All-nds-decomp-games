#include "m2c.h"

s32 func_0200953c();              /* extern */
s32 func_02009554();              /* extern */
M2C_UNK func_0206a368();                      /* extern */
M2C_UNK func_0206a860();                      /* extern */
M2C_UNK func_0206aa60();                      /* extern */
M2C_UNK func_0206ab2c();                      /* extern */
M2C_UNK func_0206ac00();                      /* extern */
M2C_UNK func_0206ad64();                      /* extern */
extern M2C_UNK data_020fd840;

void func_0206a29c(void *arg0) {
    s16 temp_r0;

    if ((func_0200953c(&data_020fd840, 4) != 0) && (func_0200953c(&data_020fd840, 5) != 0) &&
        (func_02009554(&data_020fd840, 9) != 0)) {
        M2C_FIELD(arg0, s16 *, 0x22) = (s16) (M2C_FIELD(arg0, s16 *, 0x22) ^ 1);
    }
    if (M2C_FIELD(arg0, s16 *, 0x22) == 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x14);
    switch (temp_r0) {
        case 0:
            func_0206a368(arg0);
            return;
        case 1:
            func_0206a860(arg0);
            return;
        case 2:
            func_0206aa60(arg0);
            return;
        case 3:
            func_0206ab2c(arg0);
            return;
        case 4:
            func_0206ac00(arg0);
            return;
        case 5:
            func_0206ad64(arg0);
            return;
    }
}
