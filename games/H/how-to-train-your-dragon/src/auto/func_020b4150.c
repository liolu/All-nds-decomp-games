/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202f210();                   /* extern */
s32 func_020d28e8();                          /* extern */
extern M2C_UNK data_020fac9c;
extern M2C_UNK data_020facb0;
extern void *data_0210b8d0;

s32 func_020b4150(void) {
    void *temp_r4;

    func_0202f210(&data_020fac9c);
    temp_r4                          = data_0210b8d0;
    M2C_FIELD(temp_r4, s32 *, 0xCB0) = func_020d28e8(temp_r4 + 0x24E0);
    if (M2C_FIELD(data_0210b8d0, s32 *, 0xCB0) == 0) {
        return 1;
    }
    func_0202f210(&data_020facb0);
    return 0;
}
