/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

s32 func_0204a860();
s32 func_0201bf40();
M2C_UNK func_0201ca54();                  /* extern */
s32 func_0205485c();                        /* extern */
extern s32 data_02084fec;

s32 func_020530ac(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r0;

    temp_r0 = func_0204a860(M2C_FIELD(arg0, s32 *, 0x12C), (s32) M2C_FIELD(arg0, u8 *, 0x68));
    func_0201ca54(sp18, temp_r0);
    func_0201ca54(sp10, temp_r0);
    if (func_0201bf40(data_02084fec, M2C_FIELD(arg0, s32 *, 0xF4), M2C_FIELD(arg0, s32 *, 0x6C), M2C_FIELD(arg0, s32 *, 0x74),
                      M2C_FIELD(sp18, s32 *, 0), M2C_FIELD(sp10, s32 *, 4), 1, 0x10) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        M2C_FIELD(arg0, s8 *, 0x131) = 1;
        return 1;
    }
    temp_r1 = M2C_FIELD(arg0, u8 *, 0xEC) * 7;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x28) > 0) {
        return func_0205485c(arg0, temp_r1 + 5);
    }
    return func_0205485c(arg0, temp_r1 + 4);
}
