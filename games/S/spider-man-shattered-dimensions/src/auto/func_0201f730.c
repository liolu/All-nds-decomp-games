/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02110f9c();                            /* extern */
M2C_UNK func_0211123c();                         /* extern */
s32 func_0211124c();                             /* extern */
extern u8 data_0215e0d0;

void func_0201f730(void) {
    if (data_0215e0d0 != 0) {
        func_02110f9c();
        func_0211123c(4);
        if (func_0211124c(4) == 0) {
            data_0215e0d0 = 0;
        }
    }
}
