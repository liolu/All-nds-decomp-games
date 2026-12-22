#include "m2c.h"

s32 func_020d8d00();                                /* extern */
M2C_UNK func_020d8f1c();                /* extern */
extern void *data_0212c36c;
extern s32 data_027e00c4;
extern s32 data_027e01d8;

void func_020d8e70(void) {
    s32 temp_r4;

    if (func_020d8d00() == 0) {
        return;
    }
    M2C_FIELD(data_0212c36c, s16 *, 6) = (s16) M2C_FIELD(data_0212c36c, s16 *, 2);
    temp_r4                            = data_027e01d8;
    data_027e01d8                      = data_027e00c4;
    func_020d8f1c(3, M2C_FIELD(data_0212c36c, s32 *, 8));
    data_027e01d8 = temp_r4;
}
