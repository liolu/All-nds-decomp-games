/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020ad1b8();                   /* extern */
s32 func_020d7f88();                       /* extern */
extern M2C_UNK data_02100454;
extern M2C_UNK data_02100468;
extern M2C_UNK data_0210b860;
extern M2C_UNK data_0210bc60;

s32 func_020ad3ec(void) {
    s32 temp_r0;

    func_020ad1b8(&data_02100454);
    temp_r0                                = func_020d7f88(&data_0210bc60);
    M2C_FIELD(&data_0210b860, s32 *, 0x30) = temp_r0;
    if (temp_r0 == 0) {
        return 1;
    }
    func_020ad1b8(&data_02100468);
    return 0;
}
