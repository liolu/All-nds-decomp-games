/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020fffe0();                         /* extern */
M2C_UNK func_02104a6c();                            /* extern */
extern M2C_UNK data_0216379c;

void func_020fffb8(s32 arg0) {
    if (M2C_FIELD(&data_0216379c, s32 *, 0xC) == 0) {
        func_02104a6c();
        if (M2C_FIELD(&data_0216379c, M2C_UNK(**)(), 4) != NULL) {
            M2C_FIELD(&data_0216379c, M2C_UNK(**)(), 4)();
            M2C_FIELD(&data_0216379c, M2C_UNK(**)(), 4) = NULL;
        }
    }
    func_020fffe0(arg0);
}
