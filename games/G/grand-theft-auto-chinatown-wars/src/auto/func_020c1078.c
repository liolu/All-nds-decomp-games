/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void **func_020a144c();                             /* extern */
M2C_UNK func_ov000_022107e8();        /* extern */
extern M2C_UNK data_ov000_0221c3f8;

void func_020c1078(s32 arg0, s8 arg1) {
    if (arg1 != 0) {
        func_ov000_022107e8(&data_ov000_0221c3f8, 0);
    }
    M2C_FIELD(*func_020a144c(), s8 *, 0x18) = arg1;
}
