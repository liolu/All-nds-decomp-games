/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020915d8();                      /* extern */

void func_02091240(void *arg0) {
    M2C_FIELD(arg0, void **, 0x30) =
        func_020915d8(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), u16 *, 4));
}
