/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02011748();                                /* extern */
M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b50();                            /* extern */
s32 func_0201326c();                             /* extern */
M2C_UNK func_0204f92c();          /* extern */
s32 func_02052570();                   /* extern */
s32 func_020527c0();                        /* extern */

s32 func_02012884(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 4)   = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = func_020527c0(arg1, 0);
    func_02011b48();
    func_02011b50();
    M2C_FIELD(arg0, s32 *, 0x10) = func_02011748();
    M2C_FIELD(arg0, s32 *, 0x14) =
        func_02052570(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0xC), func_0201326c(arg2));
    func_0204f92c(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0xC), func_0201326c(arg2), arg3);
    M2C_FIELD(arg0, s32 *, 0x24) = arg2;
    return 0;
}
