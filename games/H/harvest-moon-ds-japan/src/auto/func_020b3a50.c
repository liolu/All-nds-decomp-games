/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020063d0();                /* extern */
s32 *func_020063e4();                 /* extern */
s32 func_020b3b6c();                             /* extern */
s32 func_020b3e38();                           /* extern */
extern M2C_UNK data_0218a988;
extern M2C_UNK data_0218a98c;
extern s32 data_021c3f0c;

s32 func_020b3a50(s32 *arg0, s32 arg1) {
    s32 sp0;
    s32 temp_r6;

    if (func_020b3b6c(*arg0) == 0) {
        return -1;
    }
    temp_r6                      = ((*arg0 - 1) * 0x24) + (data_021c3f0c + 0x523C);
    sp0                          = M2C_FIELD(temp_r6, u16 *, 4) + arg1;
    M2C_FIELD(temp_r6, u16 *, 4) = (u16) *func_020063e4(&data_0218a98c, func_020063d0(&data_0218a988, &sp0));
    return func_020b3e38(arg0);
}
