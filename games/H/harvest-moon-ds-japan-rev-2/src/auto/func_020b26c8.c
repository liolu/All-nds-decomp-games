/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020063a4();                /* extern */
s32 *func_020063b8();                 /* extern */
s32 func_020b27e4();                             /* extern */
s32 func_020b2ab0();                           /* extern */
extern M2C_UNK data_02188d7c;
extern M2C_UNK data_02188d8c;
extern s32 data_021c230c;

s32 func_020b26c8(s32 *arg0, s32 arg1) {
    s32 sp0;
    s32 temp_r6;

    if (func_020b27e4(*arg0) == 0) {
        return -1;
    }
    temp_r6                      = ((*arg0 - 1) * 0x24) + (data_021c230c + 0x523C);
    sp0                          = M2C_FIELD(temp_r6, u16 *, 4) + arg1;
    M2C_FIELD(temp_r6, u16 *, 4) = (u16) *func_020063b8(&data_02188d7c, func_020063a4(&data_02188d8c, &sp0));
    return func_020b2ab0(arg0);
}
