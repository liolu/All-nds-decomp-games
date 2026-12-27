/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02148b0c();                            /* extern */
s32 func_0214918c();     /* extern */
extern M2C_UNK data_022c2540;
extern M2C_UNK func_02148b24;

s32 func_02149148(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_0214918c(arg0, &func_02148b24, 0);
    M2C_FIELD(&data_022c2540, s32 *, 0x20) = temp_r0;
    if (temp_r0 == 0) {
        func_02148b0c();
    }
    return M2C_FIELD(&data_022c2540, s32 *, 0x20);
}
