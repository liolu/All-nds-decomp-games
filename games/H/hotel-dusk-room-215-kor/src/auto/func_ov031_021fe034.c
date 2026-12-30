#include "m2c.h"

M2C_UNK func_02030860();                /* extern */
M2C_UNK func_020309f8();                         /* extern */
s32 func_0209d8a8();                                /* extern */
M2C_UNK func_0209e31c();                    /* extern */
M2C_UNK func_ov031_021fe22c();                /* extern */
s32 func_ov031_021fe268();                          /* extern */

void func_ov031_021fe034(void *arg0) {
    if (func_ov031_021fe268() != 0) {
        func_ov031_021fe22c(arg0);
        func_0209e31c(func_0209d8a8(), M2C_FIELD(arg0, s32 *, 0x63C));
        func_02030860(M2C_FIELD(arg0, s32 *, 0x754), 0);
        func_020309f8(M2C_FIELD(arg0, s32 *, 0x754));
    }
    *(s32 *) 0x04000540 = 1;
}
