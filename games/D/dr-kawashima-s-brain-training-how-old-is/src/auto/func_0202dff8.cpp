/* compiler: 1.2/sp3 */
#include "m2c.h"
extern "C" {
s32 func_0202fe20(...);
s32 func_0200de78(...);
void func_0200d768(...);
M2C_UNK func_0200d778(...);
M2C_UNK func_0202be58(...);
M2C_UNK func_0202c018(...);
extern u16 data_020da748;
extern s32 data_020da78c;

s32 func_0202dff8(s32 arg0) {
    s32 var_r7;
    s32 temp_r2;
    s32 temp_r6;

    if (data_020da78c == 0) {
        return (s32) (0xC);
    }
    func_0202c018();
    func_0200d778(data_020da748);
    var_r7 = (s32) (0);
loop_3:
    temp_r2                                    = (s32) (*(M2C_UNK *) arg0);
    temp_r6                                    = (s32) (M2C_FIELD(temp_r2, s32 *, 0));
    M2C_FIELD(temp_r2, s32 *, 0)               = (s32) ((s32) (temp_r6 + 1));
    M2C_FIELD(*(M2C_UNK *) arg0, s16 *, 0x1AA) = (s16) ((s16) func_0202fe20((s32) * (M2C_UNK *) arg0, 0x1AC));
    if (func_0200de78(((temp_r6 & 1) << 9) + (((u32) (temp_r6 & 0xF) >> 1) << 0xF) + 0x200, (s32) * (M2C_UNK *) arg0, 0x1AC, 0,
                      0, 0) == 0) {
        var_r7 += 1;
        if (var_r7 < 0x10) {
            goto loop_3;
        }
    }
    func_0200d768(data_020da748);
    if (var_r7 >= 0x10) {
        func_0202be58(1);
    }
    return (s32) (3);
}
}
