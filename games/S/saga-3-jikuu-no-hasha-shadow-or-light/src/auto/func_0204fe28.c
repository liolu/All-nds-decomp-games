/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02020674();                                /* extern */
M2C_UNK func_02020688();                   /* extern */
extern M2C_UNK *data_02138b30;
extern M2C_UNK data_027e0068;
extern M2C_UNK data_027e01f0;

void func_0204fe28(void) {
    if (func_02020674() == 0) {
        func_02020688(&data_027e01f0);
    }
    data_02138b30 = &data_027e0068;
}
