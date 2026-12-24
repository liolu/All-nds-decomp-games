/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200c880();
void func_020a5c6c();
extern M2C_UNK func_020541e8;

s32 func_020542a0(s32 arg0, s32 arg1) {
    s32 var_r0;
    u8 temp_r1;

    var_r0 = 0;
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        return 0;
    }
    temp_r1 = M2C_FIELD(arg0, u8 *, 0x30);
    if (temp_r1 == 0) {
        M2C_FIELD(arg0, s16 *, 0x28) = 0;
        M2C_FIELD(arg0, s16 *, 0x2A) = 0;
        func_0200c880(3, temp_r1);
        func_020a5c6c(M2C_FIELD(arg0, s32 *, 0xC), (s32) M2C_FIELD(arg0, s16 *, 0x2E), M2C_FIELD(arg0, s32 *, 0x10),
                      M2C_FIELD(arg0, s32 *, 0x14), &func_020541e8);
        var_r0                      = 1;
        M2C_FIELD(arg0, u8 *, 0x30) = 1U;
    }
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    return var_r0;
}
