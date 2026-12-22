/* compiler: 2.0/base */
#include "m2c.h"

s32 func_02064f78(); /* extern */
s32 func_02065ad8();                             /* extern */
s32 func_02085a94();              /* extern */
s32 func_020867b8();                  /* extern */
extern M2C_UNK data_02105278;
extern s32 data_027e02a8;

s32 func_0207d7a4(void *arg0) {
    if (data_027e02a8 & 0x40) {
        return 0;
    }
    if (func_02085a94(&data_02105278, 0xA) == 0) {
        if (func_020867b8(&data_02105278, M2C_FIELD(arg0, s32 *, 0)) != 0) {
            return 0;
        }
        M2C_FIELD(arg0, s32 *, 0x2C) =
            func_02064f78(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0x2C), 0x80, 0x45, func_02065ad8(0x12F), 1);
        M2C_FIELD(arg0, s8 *, 0x27) = 8;
        return 1;
    }
    return 0;
}
