/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0205ab44();                        /* extern */
s32 func_0205ad50();                        /* extern */
M2C_UNK func_020943b8();                    /* extern */

s32 func_0202b068(void *arg0, s32 *arg1, s32 arg2) {
    func_020943b8(*arg1, arg2);
    M2C_FIELD(arg0, M2C_UNK(**)(s32, s32, s32), 0x40)(
        *arg1, func_0205ab44(0x40, M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), u16 *, 0x26)) * M2C_FIELD(arg0, s32 *, 0x2C),
        arg2);
    M2C_FIELD(arg0, s32 *, 0x2C) =
        (s32) (M2C_FIELD(arg0, s32 *, 0x2C) +
               func_0205ad50(arg2, func_0205ab44(0x40, M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), u16 *, 0x26))));
    return M2C_FIELD(arg0, s32 *, 0x2C) -
           func_0205ad50(arg2, func_0205ab44(0x40, M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), u16 *, 0x26)));
}
