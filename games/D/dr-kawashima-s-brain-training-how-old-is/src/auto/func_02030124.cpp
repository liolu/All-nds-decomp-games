/* compiler: 1.2/sp3 */
#include "m2c.h"
extern "C" {
void func_02007b24(...);
s32 func_0200de78(...);
void func_0200d768(...);
void func_02051644(...);
M2C_UNK func_0200d778(...);
M2C_UNK func_0202be58(...);
M2C_UNK func_0202c018(...);
s32 func_020516a0(...);
extern u16 data_020da748;

s32 func_02030124(s32 arg0, s32 arg1) {
    s32 var_r9;
    s32 temp_r7;
    s32 var_r6;
    s32 var_r5;

    var_r9  = (s32) (arg0);
    temp_r7 = (s32) (func_020516a0(0x1000));
    var_r6  = (s32) (7);
    func_0202c018();
    func_02007b24(temp_r7, 0, 0x1000);
    func_0200d778(data_020da748);
    var_r5 = (s32) (0);
loop_1:
    if (func_0200de78(var_r9, temp_r7, arg1, 0, 0, 0) == 0) {
        var_r6 = (s32) (8);
    } else {
        var_r5 += 1;
        var_r9 += 0x8000;
        if (var_r5 < 8) {
            goto loop_1;
        }
    }
    func_0200d768(data_020da748);
    if (var_r6 != 7) {
        func_0202be58(1);
    }
    func_02051644(temp_r7);
    return (s32) (var_r6);
}
}
