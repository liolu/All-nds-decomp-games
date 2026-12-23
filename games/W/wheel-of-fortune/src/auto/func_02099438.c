/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02093298();      /* extern */
extern s32 data_020f146c;

void func_02099438(s32 arg0, s32 *arg1, M2C_UNK arg2) {
    if (data_020f146c != 0) {
        func_02093298(data_020f146c, *arg1, arg2, 1);
    }
}
