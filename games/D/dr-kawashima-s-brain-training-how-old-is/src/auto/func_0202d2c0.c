/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0202fe20();
s32 func_0200de78();
void func_0200d768();
M2C_UNK func_0200d778();
M2C_UNK func_0202be58();
M2C_UNK func_0202c018();
extern u16 data_020da748;
extern s32 data_020da78c;
s32 func_0202d2c0(s32 arg0, s32 arg1) {
    s32 var_r8;
    s32 temp_r2;
    s32 temp_r6;
    if (data_020da78c == 0) {
        return (s32) 0xC;
    }
    if (arg1 >= 4) {
        return (s32) 9;
    }
    func_0202c018();
    func_0200d778(data_020da748);
    var_r8 = 0;
loop_5:
    temp_r2 = *((M2C_UNK *) arg0);

    temp_r6                                             = *((s32 *) (((s8 *) temp_r2) + 0));
    *((s32 *) (((s8 *) temp_r2) + 0))                   = (s32) ((*((s32 *) (((s8 *) temp_r2) + 0))) + 1);
    *((s16 *) (((s8 *) (*((M2C_UNK *) arg0))) + 0x1A2)) = (s16) ((s16) func_0202fe20((s32) (*((M2C_UNK *) arg0)), 0x1A4));
    if (func_0200de78((((arg1 << 0xF) + 0x7800) + ((((u32) (temp_r6 & 7)) >> 2) << 0x11)) + ((temp_r6 & 3) << 9),
                      (s32) (*((M2C_UNK *) arg0)), 0x1A4, 0, 0, 0) == 0) {
        var_r8 += 1;
        if (var_r8 < 8) {
            goto loop_5;
        }
    }
    func_0200d768(data_020da748);
    if (var_r8 >= 8) {
        func_0202be58(1);
    }
    return (s32) 3;
}
