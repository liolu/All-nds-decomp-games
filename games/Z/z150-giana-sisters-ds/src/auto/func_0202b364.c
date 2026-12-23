/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202b158();               /* extern */
extern M2C_UNK data_02069c94;

void func_0202b364(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 != 0) {
        func_0202b158(M2C_FIELD(&data_02069c94, s32 *, 0), arg0);
    }
    if ((M2C_FIELD(&data_02069c94, s32 *, 0x10) != 0) && (arg1 != 0)) {
        func_0202b158(M2C_FIELD(&data_02069c94, s32 *, 4), arg1, arg2);
    }
}
