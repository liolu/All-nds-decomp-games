/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0209c358();                         /* extern */
M2C_UNK func_020a2378();                            /* extern */
extern M2C_UNK data_020f16c0;

void func_0209c330(s32 arg0) {
    if (M2C_FIELD(&data_020f16c0, s32 *, 0xC) == 0) {
        func_020a2378();
        if (M2C_FIELD(&data_020f16c0, M2C_UNK(**)(), 4) != NULL) {
            M2C_FIELD(&data_020f16c0, M2C_UNK(**)(), 4)();
            M2C_FIELD(&data_020f16c0, M2C_UNK(**)(), 4) = NULL;
        }
    }
    func_0209c358(arg0);
}
