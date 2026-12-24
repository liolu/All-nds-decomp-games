/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0206b8ec();                            /* extern */
extern M2C_UNK data_027e028c;

void func_0206b988(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x10) != 0) && (M2C_FIELD(&data_027e028c, u8 *, 2) == 0)) {
        M2C_FIELD(arg0, u8 *, 0x10) = 0U;
        func_0206b8ec();
    }
}
