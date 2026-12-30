#include "m2c.h"

M2C_UNK func_02030e94();                /* extern */
M2C_UNK func_0203102c();                         /* extern */
s32 func_0209d940();                                /* extern */
M2C_UNK func_0209e3b4();                    /* extern */
M2C_UNK func_ov031_02200c6c();                /* extern */
s32 func_ov031_02200ca8();                          /* extern */

void func_ov031_02200a74(void *arg0) {
    if (func_ov031_02200ca8() != 0) {
        func_ov031_02200c6c(arg0);
        func_0209e3b4(func_0209d940(), M2C_FIELD(arg0, s32 *, 0x63C));
        func_02030e94(M2C_FIELD(arg0, s32 *, 0x754), 0);
        func_0203102c(M2C_FIELD(arg0, s32 *, 0x754));
    }
    *(s32 *) 0x04000540 = 1;
}
