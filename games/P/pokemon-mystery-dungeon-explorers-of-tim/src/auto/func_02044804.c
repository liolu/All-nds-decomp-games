/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200a4cc(); /* extern */
M2C_UNK func_0200a538();                         /* extern */
M2C_UNK func_0200a5dc();                         /* extern */

void func_02044804(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r0;

    var_r0 = 0;
    if (arg2 == 0) {
        if (arg1 == 1) {
            M2C_FIELD(arg0, s32 *, 0x10) = 0x06018000;
            func_0200a4cc(M2C_FIELD(arg0, s32 *, 8), 1, 0x0400001C, 0x0600F000, 0);
            var_r0 = 1;
        } else if (arg1 == 0) {
            M2C_FIELD(arg0, s32 *, 0x10) = 0x06010000;
            func_0200a4cc(M2C_FIELD(arg0, s32 *, 8), 1, 0x04000018, 0x0600E000, 0);
            var_r0 = 1;
        }
    } else if (arg1 == 1) {
        M2C_FIELD(arg0, s32 *, 0x10) = 0x06218000;
        func_0200a4cc(M2C_FIELD(arg0, s32 *, 8), 1, 0x0400101C, 0x0620F000, 0);
        var_r0 = 1;
    } else if (arg1 == 0) {
        M2C_FIELD(arg0, s32 *, 0x10) = 0x06210000;
        func_0200a4cc(M2C_FIELD(arg0, s32 *, 8), 1, 0x04001018, 0x0620E000, 0);
        var_r0 = 1;
    }
    if (var_r0 != 0) {
        func_0200a5dc(M2C_FIELD(arg0, s32 *, 8));
        func_0200a538(M2C_FIELD(arg0, s32 *, 8));
    }
}
