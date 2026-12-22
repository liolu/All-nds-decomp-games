/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0202da58();                                /* extern */
M2C_UNK func_02031ebc();                      /* extern */
M2C_UNK func_020956d8();  /* extern */
extern M2C_UNK data_020b7d00;

s32 func_02031f18(void *arg0, M2C_UNK *arg1, s16 arg2, s32 arg3) {
    if (func_0202da58() != 0) {
        return 0;
    }
    func_02031ebc(arg0);
    func_020956d8(&data_020b7d00, arg0 + 8, 8);
    M2C_FIELD(arg0, s16 *, 0)   = 0x11;
    M2C_FIELD(arg0, s16 *, 2)   = 0x11;
    M2C_FIELD(arg0, s8 *, 0xA4) = 1;
    func_020956d8(arg1, arg0 + 0xDA, 6);
    M2C_FIELD(arg0, s16 *, 0xE0) = arg2;
    M2C_FIELD(arg0, s32 *, 0xE4) = arg3;
    return 1;
}
