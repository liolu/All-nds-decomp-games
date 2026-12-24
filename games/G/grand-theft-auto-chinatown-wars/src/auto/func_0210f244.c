/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0210f8bc();                   /* extern */
extern M2C_UNK data_021f2ac0;

s32 func_0210f244(s32 arg0) {
    if (func_0210f8bc(M2C_FIELD(&data_021f2ac0, s32 *, 8), 0x300, arg0) != 0) {
        return 1;
    }
    return 0;
}
