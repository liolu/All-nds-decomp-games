/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02019964();                         /* extern */
M2C_UNK func_0201a454();                    /* extern */
void *func_0201d558();                              /* extern */

void func_0201a300(s32 arg0) {
    if ((u32) M2C_FIELD(func_0201d558(), u8 *, 0x20) <= 1U) {
        func_0201a454(arg0, 5);
        func_02019964(arg0);
    }
}
