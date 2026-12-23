/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0206ce90();                         /* extern */
s32 func_0206cec0();                                /* extern */
extern M2C_UNK data_020c594c;

void func_0207d4cc(void) {
    if ((M2C_FIELD(&data_020c594c, s32 *, 4) != 0) && (func_0206cec0() == 0)) {
        func_0206ce90(M2C_FIELD(&data_020c594c, s32 *, 4));
        M2C_FIELD(&data_020c594c, s32 *, 4) = 0;
    }
}
