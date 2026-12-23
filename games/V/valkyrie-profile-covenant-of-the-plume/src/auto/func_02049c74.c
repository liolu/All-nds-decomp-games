#include "m2c.h"

M2C_UNK func_02049724(M2C_UNK *);                   /* extern */
s32 func_0204a9b4(s32);                             /* extern */
extern M2C_UNK data_0209d00c;

s32 func_02049c74(void *arg0) {
    s32 var_r4;

    if (M2C_FIELD(arg0, s32 *, 0x58) == 0) {
        func_02049724(&data_0209d00c);
        return 4;
    }
    var_r4 = (*(s32(**)(void *))(*(u8 **) (*(void **) ((u8 *) arg0 + 8)) + 0x28))((*(void **) ((u8 *) arg0 + 8)));
    if ((var_r4 == 3) && (func_0204a9b4(M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x10) * 0xC) + (s32) arg0), s32 *, 0x20)) != 0)) {
        var_r4 = 2;
    }
    return var_r4;
}
