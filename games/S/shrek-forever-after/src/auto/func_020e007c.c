/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020df2e0();                   /* extern */
extern M2C_UNK data_0214b3ec;
extern M2C_UNK data_0214b3f8;

void func_020e007c(void) {
    if (M2C_FIELD(&data_0214b3ec, s32 *, 8) != 0) {
        func_020df2e0(&data_0214b3f8);
        M2C_FIELD(&data_0214b3ec, s32 *, 8) = 0;
    }
}
