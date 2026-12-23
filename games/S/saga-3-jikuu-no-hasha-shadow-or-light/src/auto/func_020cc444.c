/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020cb55c();                            /* extern */

void func_020cc444(void **arg0, s32 arg1, s32 arg2) {
    if (arg1 == 0x3A) {
        M2C_FIELD(*arg0, M2C_UNK(**)(void **, s32), 0xB0)(arg0, arg2);
        return;
    }
    func_020cb55c();
}
