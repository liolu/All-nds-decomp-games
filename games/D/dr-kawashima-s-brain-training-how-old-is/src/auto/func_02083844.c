/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020694f4();
void func_0206ad38();
s32 func_020516e4();
s32 func_02068650();
extern s32 data_020da774;
extern M2C_UNK data_020da7c8;

s32 func_02083844(s32 arg0) {
    s32 var_r0;

    func_020694f4(arg0);
    func_0206ad38(arg0 + 0x290);
    var_r0 = func_020516e4(0x101B4);
    if (var_r0 != 0) {
        var_r0 = func_02068650(var_r0);
    }
    M2C_FIELD(arg0, s32 *, 0x6E8) = var_r0;
    M2C_FIELD(arg0, s32 *, 0x6CC) = (s32) data_020da774;
    M2C_FIELD(arg0, s32 *, 0x6D0) =
        (s32) M2C_FIELD(**((s32 **) ((s8 *) &data_020da7c8 + (M2C_FIELD(arg0, s32 *, 0x6CC) * 4))), u8 *, 0x1B);
    return arg0;
}
