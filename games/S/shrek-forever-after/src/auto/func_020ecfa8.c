/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020dd984();                                /* extern */
M2C_UNK func_020dda18();                            /* extern */
M2C_UNK func_020eaf74();                         /* extern */
s32 func_020ebaa0();                                /* extern */
M2C_UNK func_020ecc0c();                         /* extern */
s32 func_020ecc84();                                /* extern */
M2C_UNK func_020ed000();                            /* extern */
extern M2C_UNK data_0214d928;

void func_020ecfa8(void) {
    M2C_UNK (*temp_r2)(s32);
    u16 temp_r0;

    temp_r2 = M2C_FIELD(&data_0214d928, M2C_UNK(**)(s32), 4);
    if (temp_r2 != NULL) {
        M2C_FIELD(&data_0214d928, M2C_UNK(**)(s32), 4) = NULL;
        temp_r2(M2C_FIELD(&data_0214d928, s32 *, 0));
    }
    if (M2C_FIELD(&data_0214d928, s32 *, 8) == 0) {
        M2C_FIELD(&data_0214d928, s32 *, 8) = 1;
        if (func_020ecc84() != 0x12) {
            temp_r0             = *(u16 *) 0x04000208;
            *(u16 *) 0x04000208 = 1;
            func_020ecc0c(temp_r0);
        }
        if ((func_020ebaa0() != 0) && (func_020dd984() != 0)) {
            func_020dda18();
        }
        func_020eaf74(0x20);
    }
    func_020ed000();
}
