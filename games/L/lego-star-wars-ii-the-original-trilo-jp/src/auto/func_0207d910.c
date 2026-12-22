/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02052814();                /* extern */
M2C_UNK func_02064a00();       /* extern */
M2C_UNK func_02064f78(); /* extern */
s32 func_02065ad8();                         /* extern */
M2C_UNK func_0207e184();             /* extern */
extern M2C_UNK data_02105238;
extern s32 data_027e02a8;

s32 func_0207d910(void *arg0) {
    if (((s32) M2C_FIELD(&data_02105238, s32 *, 0x10) > 0) || (data_027e02a8 & 0x40)) {
        func_02052814(M2C_FIELD(arg0, s32 *, 0x10), 0);
        func_02064a00(M2C_FIELD(arg0, s32 *, 0xC), 9, -2);
        func_02064f78(M2C_FIELD(arg0, s32 *, 0xC), 0x8C, 0x80, 0x38, func_02065ad8(0x158), 1);
        if (M2C_FIELD(&data_02105238, s32 *, 0x10) == 0) {
            func_0207e184(arg0, 0);
        }
        M2C_FIELD(arg0, s8 *, 0x27) = 0xB;
        return 1;
    }
    return 0;
}
