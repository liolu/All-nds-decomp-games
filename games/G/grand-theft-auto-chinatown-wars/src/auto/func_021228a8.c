/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02110f10();                         /* extern */
s32 func_02110f5c();                                /* extern */
extern M2C_UNK data_021f37b8;

void func_021228a8(void) {
    if ((M2C_FIELD(&data_021f37b8, s32 *, 8) != 0) && (func_02110f5c() == 0)) {
        func_02110f10(M2C_FIELD(&data_021f37b8, s32 *, 8));
        M2C_FIELD(&data_021f37b8, s32 *, 8) = 0;
    }
}
