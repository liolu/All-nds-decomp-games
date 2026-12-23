/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02044cf0();                                /* extern */
extern M2C_UNK data_02107a30;

void func_02045ed8(void) {
    M2C_FIELD(&data_02107a30, s32 *, 0x18) = func_02044cf0();
}
