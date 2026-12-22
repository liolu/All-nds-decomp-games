#include "m2c.h"

M2C_UNK func_02006030();                     /* extern */
M2C_UNK func_0201a4f8();                     /* extern */
M2C_UNK func_0201a508();                            /* extern */
s32 func_0201f160();                                /* extern */
s32 func_020210b8();                                /* extern */
extern void *data_020faf98;
extern s32 data_021372e0;
extern s32 data_02138ac4;
extern M2C_UNK data_02138ad0;

s32 func_02020f6c(void) {
    s32 temp_r0;

    if (data_02138ac4 == 0) {
        data_02138ac4 = data_021372e0;
    }
    if (func_020210b8() == -0x1A) {
        do {
            func_02006030(0x64);
        } while (func_020210b8() == -0x1A);
    }
    temp_r0 = func_0201f160();
    if (temp_r0 >= 0) {
        func_0201a508();
        func_0201a4f8(0);
        if (M2C_FIELD(data_020faf98, s32 *, 0x28) == 0) {
            M2C_FIELD(data_020faf98, M2C_UNK(**)(s32), 0x1C)(M2C_FIELD(&data_02138ad0, s32 *, 0x1C));
        }
        data_020faf98 = NULL;
    }
    return temp_r0;
}
