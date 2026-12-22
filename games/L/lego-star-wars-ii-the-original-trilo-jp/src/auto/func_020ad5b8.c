/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020ad434();                     /* extern */
s32 func_020ae4f8();                                /* extern */
extern M2C_UNK data_0210b860;

s32 func_020ad5b8(void) {
    if (M2C_FIELD(&data_0210b860, s32 *, 0x20) != 2) {
        return 1;
    }
    func_020ad434(3);
    return func_020ae4f8();
}
