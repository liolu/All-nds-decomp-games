/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0201478c(s32, M2C_UNK);                /* extern */
M2C_UNK func_0207e410(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */

void func_020a6a90(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s16 arg4, u8 arg5, s32 arg6, u8 arg7, u8 arg8) {
    void *temp_ip;

    if (!(arg6 & 0x10) && ((arg6 & 7) == 7)) {
        func_0201478c(0x156, 0);
    }
    temp_ip                        = M2C_FIELD(arg0, void **, 0xE7C0);
    M2C_FIELD(temp_ip, u8 *, 0x32) = (u8) (M2C_FIELD(temp_ip, u8 *, 0x32) | 0x10);
    func_0207e410(arg0, arg1, arg2, arg3, (s32) arg4, (s32) arg5, arg6, (s32) arg7, (s32) arg8);
}
