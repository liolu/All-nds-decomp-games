/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020078ac(); /* extern */
M2C_UNK func_0200c420();                    /* extern */
M2C_UNK func_0200c48c();                    /* extern */
M2C_UNK func_0200c4d0();                    /* extern */
M2C_UNK func_0200c528();                         /* extern */
s32 func_0205b128();                             /* extern */
extern M2C_UNK data_027e0118;

s32 func_0205ba4c(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    s32 sp24;
    s32 temp_r5;
    void *temp_r4;

    temp_r5 = M2C_FIELD(arg0, u8 *, 0xD4) * 4;
    sp24    = arg5;
    temp_r4 = arg0 + 0xB8;
    *(s32 *) ((s8 *) temp_r4 + temp_r5) =
        func_020078ac(&data_027e0118, arg1, arg2, arg5 + (arg3 + M2C_FIELD(arg0, s32 *, 0x74)),
                      arg6 + (arg4 + 0x100 + M2C_FIELD(arg0, s32 *, 0x78)), 1, 0x10, arg7, arg8, 0, 0xFFFF, 0, 0);
    func_0200c48c(*(s32 *) ((s8 *) temp_r4 + temp_r5), 1);
    func_0200c4d0(*(s32 *) ((s8 *) temp_r4 + temp_r5), func_0205b128(M2C_FIELD(arg0, s32 *, 0x68)));
    if (M2C_FIELD(arg0, u8 *, 0x64) == 0) {
        func_0200c528(*(s32 *) ((s8 *) temp_r4 + temp_r5));
    }
    M2C_FIELD(arg0, u8 *, 0xD4) = (u8) (M2C_FIELD(arg0, u8 *, 0xD4) + 1);
    if (M2C_FIELD(arg0, u8 *, 0x6D) == 0) {
        func_0200c420(*(s32 *) ((s8 *) temp_r4 + temp_r5), 0);
    }
    return *(s32 *) ((s8 *) temp_r4 + temp_r5);
}
