#include "m2c.h"

s32 _ffltu();                                /* extern */
s32 _fmul();                        /* extern */
M2C_UNK func_02035058();                    /* extern */
extern M2C_UNK data_022bafa8;

void func_02095f04(u32 arg0) {
    u32 var_r0;

    var_r0 = arg0;
    if (var_r0 > 0x64U) {
        var_r0 = 0x64;
    }
    M2C_FIELD(&data_022bafa8, s8 *, 0x32) = (s8) var_r0;
    func_02035058(M2C_FIELD(&data_022bafa8, s32 *, 0x24), _fmul(0x3C23D70A, _ffltu()));
}
