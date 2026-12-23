/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02129a14();                        /* extern */
extern M2C_UNK data_0215dc04;

void func_02067260(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xDC) =
        (s32) (M2C_FIELD(arg0, s32 *, 0xDC) + func_02129a14(arg1, M2C_FIELD(&data_0215dc04, s32 *, 0x2C)));
}
