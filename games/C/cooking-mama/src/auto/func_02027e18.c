/* compiler: 1.2/sp4 */
#include "m2c.h"

s64 func_0201943c();
s32 func_02019758();
s32 func_0202f7e0();
s32 func_0201955c();
s32 func_020537c4();
s32 func_020193bc();
extern s32 data_020d4eec;
extern s32 data_020d4ef0;
extern s32 data_020d4ef4;
extern M2C_UNK data_020d4f14;

s32 func_02027e18(s32 arg0, s32 arg1) {
    s32 var_r6;
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r4;
    s64 temp_ret;
    s32 var_r0;
    u32 temp_r1;
    s32 temp_r0_2;

    temp_ret = func_0201943c(arg0, arg1);
    temp_r0  = (s32) temp_ret;
    func_02019758(0, (s32) (temp_ret >> 32));
    func_0202f7e0();
    temp_r4 = func_0201955c(0);
    if (data_020d4ef4 != 0) {
        return data_020d4ef4;
    }
    func_020537c4(&data_020d4f14, 0, 162);
    var_r6        = 0;
    data_020d4ef0 = 0;
    if (temp_r0 > 0) {
        do {
            temp_r0_2 = temp_r4 + (func_020193bc(var_r6 + 1) * 0x10);
            var_r6 += 1;
            *((u16 *) ((s8 *) &data_020d4f14 + (data_020d4ef0 * 2))) = (s16) M2C_FIELD(temp_r0_2, s32 *, 4);
            data_020d4ef0 += 1;
        } while (var_r6 < temp_r0);
    }
    temp_r3       = (s32) (data_020d4ef0 + ((u32) ((s32) data_020d4ef0 >> 1) >> 0x1E)) >> 2;
    temp_r1       = (u32) data_020d4ef0 >> 0x1F;
    var_r0        = (data_020d4ef0 % 4);
    data_020d4eec = temp_r3;
    if (var_r0 != 0) {
        var_r0        = temp_r3 + 1;
        data_020d4eec = var_r0;
    }
    return var_r0;
}
