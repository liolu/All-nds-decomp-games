/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s16 func_0200d128();           /* extern */
M2C_UNK func_0200e97c(); /* extern */
s32 func_0200ec6c();   /* extern */
s32 func_0200ed10();            /* extern */
M2C_UNK func_02012ae0();                      /* extern */

s32 func_0201c2d8(void *arg0, M2C_UNK arg1, void *arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;
    s32 var_r5;

    var_r5 = 1;
    if ((s32) M2C_FIELD(arg2, s16 *, 2) > 0x10) {
        var_r5 = 4;
    }
    temp_r0 = func_0200ec6c(arg2, 0x10, 1, var_r5);
    if (temp_r0 == -1) {
        func_02012ae0(arg0);
        return 0;
    }
    func_0200e97c(arg2, temp_r0, 0, 0, arg4, var_r5, 1);
    if (func_0200ed10(arg0, arg1, temp_r0) == 0) {
        func_02012ae0(arg0);
        return 0;
    }
    if (arg3 != 0) {
        M2C_FIELD(arg0, s16 *, 0x76) = func_0200d128(arg3, 0, 0);
        M2C_FIELD(arg0, s16 *, 0x78) = (s16) M2C_FIELD(arg0, s16 *, 0x76);
    }
    return 1;
}
