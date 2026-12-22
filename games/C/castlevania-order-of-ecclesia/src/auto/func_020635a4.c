#include "m2c.h"

s32 func_020633f0();                         /* extern */
M2C_UNK func_02063400();                 /* extern */
M2C_UNK func_020636e8();            /* extern */
M2C_UNK func_02063724();            /* extern */
s32 func_0208b8cc();                                /* extern */
s32 func_0208d4c0();                                /* extern */
M2C_UNK func_020a9ba4();                     /* extern */
extern M2C_UNK data_020ffc58;

s32 func_020635a4(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = 0;
    if (func_020633f0() < 9) {
        func_02063400(arg0, (u8) (func_020633f0(arg0) + 1));
        var_r4 = 1;
    }
    func_020636e8(arg0, 1);
    if (M2C_FIELD(&data_020ffc58, u8 *, 0xB38) != 3) {
        func_02063724(arg0, 1);
    }
    if ((M2C_FIELD(&data_020ffc58, u8 *, 0xB38) == 0) && (func_0208d4c0() == 0) && (func_0208b8cc() == 0)) {
        func_020a9ba4(0);
    }
    return var_r4;
}
