/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

extern void *data_020f8cac;

void func_020b2ec0(void) {
    if (data_020f8cac != NULL) {
        M2C_FIELD(data_020f8cac, u8 *, 0x2B9) = (u8) (M2C_FIELD(data_020f8cac, u8 *, 0x2B9) | 4);
    }
}
