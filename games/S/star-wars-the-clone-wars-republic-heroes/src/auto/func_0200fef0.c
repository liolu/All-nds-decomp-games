/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0200fb3c(); /* extern */
M2C_UNK func_02066290();              /* extern */
M2C_UNK func_020662d4();              /* extern */
s32 func_0206ab28();                             /* extern */
extern M2C_UNK data_020ba0a0;

s32 func_0200fef0(void *arg0) {
    s32 temp_r0;
    s32 var_r1;

    temp_r0 = func_0206ab28(0x1C);
    var_r1  = temp_r0;
    if (var_r1 != 0) {
        var_r1 = func_0200fb3c(temp_r0, M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, u8 *, 0xC), M2C_FIELD(arg0, u8 *, 0xD),
                               (s32) M2C_FIELD(arg0, u16 *, 0x10), M2C_FIELD(arg0, s32 *, 0x14), arg0 + 0x18,
                               (s32) M2C_FIELD(arg0, u8 *, 0xE));
    }
    func_020662d4(&data_020ba0a0, var_r1);
    func_02066290(&data_020ba0a0, M2C_FIELD(arg0, s32 *, 4));
    return 0;
}
