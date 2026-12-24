/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

s32 func_0201cb34();
s32 func_02002288();
s32 func_0201b518();                        /* extern */
s32 func_0201b534();                        /* extern */
extern M2C_UNK data_0207aa24;
extern M2C_UNK data_0207aa30;

s32 func_02053cd0(s32 arg0, s32 arg1) {
    s32 sp8[3];
    s32 var_r0;

    if (func_0201cb34(M2C_FIELD(arg0, s32 *, 0xF4), arg0 + 0x6C, arg0 + 0x74, sp8, M2C_FIELD(arg0, s32 *, 0x7C), arg1) == 0) {
        var_r0 = func_0201b518(arg0, arg0 + 0x274);
        if (var_r0 == 0) {
            return func_0201b534(arg0, arg0 + 0x274);
        }
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_r0;
    }
    M2C_FIELD(arg0, s16 *, 0x78) = (s16) func_02002288(sp8, &data_0207aa24);
    var_r0                       = func_02002288(sp8, &data_0207aa30);
    M2C_FIELD(arg0, s16 *, 0x7A) = (s16) var_r0;
    return var_r0;
}
