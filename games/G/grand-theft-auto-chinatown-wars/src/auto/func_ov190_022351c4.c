/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02003350();                     /* extern */
extern M2C_UNK data_ov190_022367a0;

void func_ov190_022351c4(void *arg0) {
    if (0xA & M2C_FIELD(func_02003350(&data_ov190_022367a0), u16 *, 8)) {
        M2C_FIELD(arg0, s16 *, 0xA2) = 0x79;
    }
}
