/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020cb6b8();             /* extern */
extern M2C_UNK data_0212eecc;

void func_020cb6a0(M2C_UNK arg0, u32 arg1) {
    if (arg1 < 7U) {
        func_020cb6b8(arg0, (M2C_UNK *) ((s8 *) &data_0212eecc + (arg1 << 6)));
    }
}
