/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02016240();             /* extern */
s32 func_0201624c();                        /* extern */
extern s32 data_0215e004;
extern s32 data_0215e008;
extern s32 data_0215e00c;

s32 func_02016180(s32 arg0, s32 arg1, u32 arg2) {
    s32 sp0;
    s32 temp_r0;

    sp0 = 0;
    func_02016240(&sp0, arg1, (0x1FFFFF & (arg2 >> 2)) | 0x05000000);
    if (arg0 & 2) {
        data_0215e00c = arg1;
        return func_0201624c(arg1, arg2);
    }
    if (arg0 & 1) {
        data_0215e008 = arg1;
        return func_0201624c(arg1, arg2);
    }
    temp_r0 = arg0 & 4;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    data_0215e004 = arg1;
    return func_0201624c(arg1, arg2);
}
