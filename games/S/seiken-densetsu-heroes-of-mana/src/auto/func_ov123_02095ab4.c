/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020274a4(M2C_UNK *);                       /* extern */
s32 func_ov123_02094c60(M2C_UNK *, M2C_UNK);        /* extern */
M2C_UNK func_ov123_02094ed0();                      /* extern */
s32 func_ov123_02094f28(M2C_UNK *, M2C_UNK *);      /* extern */
extern M2C_UNK data_ov123_020d8bc4;
extern M2C_UNK func_ov123_02095568;
extern M2C_UNK func_ov123_020955a8;

s32 func_ov123_02095ab4(M2C_UNK *arg0, M2C_UNK arg1) {
    s32 var_r0;

    if (func_ov123_02094f28(&func_ov123_020955a8, &func_ov123_02095568) == 0) {
        return 0;
    }
    if (func_020274a4(arg0) == 0) {
        var_r0 = func_ov123_02094c60(&data_ov123_020d8bc4, arg1);
    } else {
        var_r0 = func_ov123_02094c60(arg0, arg1);
    }
    if (var_r0 != 0) {
        return 1;
    }
    func_ov123_02094ed0();
    return 0;
}
