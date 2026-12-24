/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201a6b8();                            /* extern */
M2C_UNK func_0201a7ac();                            /* extern */
extern M2C_UNK data_021e1b3c;

void func_0209d270(void) {
    if ((u32) M2C_FIELD(&data_021e1b3c, u32 *, 0x40) <= 1U) {
        func_0201a6b8();
        func_0201a7ac();
    }
}
