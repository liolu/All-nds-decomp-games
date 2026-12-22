/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020ad434();                     /* extern */
extern M2C_UNK data_0210b860;

s32 func_020ae128(void) {
    M2C_FIELD(&data_0210b860, s32 *, 0x48) = 0x2A;
    func_020ad434(6);
    return 1;
}
