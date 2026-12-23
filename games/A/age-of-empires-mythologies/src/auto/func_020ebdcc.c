/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_020e5874();                       /* extern */
M2C_UNK func_020e8f5c();                    /* extern */
void *func_020ed800();                              /* extern */
M2C_UNK func_020fb254();                         /* extern */

s32 func_020ebdcc(s32 arg0) {
    s32 *temp_r0;

    M2C_FIELD(func_020ed800(), s32 *, 0x20C) = arg0;
    temp_r0                                  = func_020e5874(arg0, M2C_FIELD(func_020ed800(), u8 *, 0xD) + 1);
    if (temp_r0 != NULL) {
        M2C_FIELD(func_020ed800(), s8 *, 0x1A8) = 2;
        func_020fb254(*temp_r0);
        M2C_FIELD(func_020ed800(), s8 *, 0x1A8) = 0;
        return 1;
    }
    func_020e8f5c(arg0, M2C_FIELD(func_020ed800(), u8 *, 0xD) + 1);
    return 0;
}
