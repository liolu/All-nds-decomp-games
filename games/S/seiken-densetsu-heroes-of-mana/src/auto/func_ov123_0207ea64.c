/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02023580(M2C_UNK *, M2C_UNK *, M2C_UNK, s32); /* extern */
s32 func_ov123_0207eb08(M2C_UNK, void *);           /* extern */
s32 func_ov123_0207ee60(M2C_UNK, void *);           /* extern */
s32 func_ov123_0207f0ac(M2C_UNK, void *);           /* extern */
extern M2C_UNK data_ov123_020d63f8;
extern M2C_UNK data_ov123_020d6524;

s32 func_ov123_0207ea64(M2C_UNK arg0, void *arg1) {
    s32 var_r4;

    var_r4 = 0;
    if (M2C_FIELD(arg1, s32 *, 0) == 0x64) {
        func_02023580(&data_ov123_020d6524, &data_ov123_020d63f8, 0, 0x1D9);
    }
    if (M2C_FIELD(arg1, s32 *, 0) != 0x69) {
        if (M2C_FIELD(arg1, s32 *, 4) != 0) {
            var_r4 = func_ov123_0207f0ac(arg0, arg1);
        } else {
            var_r4 = func_ov123_0207ee60(arg0, arg1);
        }
    }
    if ((var_r4 == 0) && (M2C_FIELD(arg1, s32 *, 0) == 0x69)) {
        var_r4 = func_ov123_0207eb08(arg0, arg1);
    }
    return var_r4;
}
