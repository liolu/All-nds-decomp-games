/* compiler: 1.2/sp2p3 */
#include "m2c.h"

u32 func_0200bd94();                             /* extern */
u16 func_0200d128();            /* extern */
M2C_UNK func_020187e4();                            /* extern */
u16 func_02018c50();                 /* extern */
M2C_UNK func_02061f5c();        /* extern */

s32 func_0200bcf8(M2C_UNK arg0, u32 arg1, u16 *arg2, void *arg3, s32 arg4) {
    u32 temp_r5;

    M2C_FIELD(arg3, s8 *, 0) = 0;
    M2C_FIELD(arg3, s8 *, 1) = 1;
    temp_r5                  = arg1 >> 5;
    M2C_FIELD(arg3, s8 *, 2) = (s8) temp_r5;
    M2C_FIELD(arg3, s8 *, 3) = 0;
    func_02061f5c(arg0, arg3 + 4, arg1);
    func_020187e4();
    if (arg4 == 1) {
        *arg2 = func_02018c50(arg3, 0);
    } else {
        *arg2 = func_0200d128(arg3, 0, temp_r5);
    }
    return (0xFFFF & (func_0200bd94(*arg2) >> 3)) | ((arg1 >> 3) << 0x10);
}
