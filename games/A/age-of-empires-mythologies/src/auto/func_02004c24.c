/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02004d24();                             /* extern */
s32 func_020091f0();              /* extern */
extern M2C_UNK data_02155598;

s32 func_02004c24(s32 arg0) {
    if (func_020091f0(func_02004d24(M2C_FIELD(&data_02155598, s32 *, 8)), arg0, M2C_FIELD(&data_02155598, s32 *, 4), 0x400) ==
        0) {
        return M2C_FIELD(&data_02155598, s32 *, 4);
    }
    return 0;
}
