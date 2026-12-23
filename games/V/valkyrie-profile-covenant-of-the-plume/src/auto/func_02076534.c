#include "m2c.h"

M2C_UNK func_02077104();                            /* extern */
s32 func_02077470(s32, s16, s16, u8);               /* extern */
M2C_UNK func_02077500(s32, u8);                     /* extern */

s32 func_02076534(void *arg0, void *arg1, s32 arg2, void *arg3) {
    if (((u32) (M2C_FIELD(arg0, u8 *, 0x75) << 0x1F) >> 0x1F) == 0) {
        return 0;
    }
    func_02077104(arg0);
    if (func_02077470(arg2, M2C_FIELD(arg3, s16 *, 0xFC), M2C_FIELD(arg3, s16 *, 0xFE), M2C_FIELD(arg3, u8 *, 0x100)) == 0) {
        return 0;
    }
    func_02077500(arg2, M2C_FIELD(arg3, u8 *, 0x100));
    M2C_FIELD(arg1, void **, 0) = arg0;
    M2C_FIELD(arg1, s32 *, 4)   = arg2;
    return 1;
}
