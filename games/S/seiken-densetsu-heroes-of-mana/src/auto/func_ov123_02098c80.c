/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02027608(s32, M2C_UNK *);                  /* extern */
M2C_UNK func_ov123_02077bc0(M2C_UNK, s32, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
extern M2C_UNK data_ov123_020d8bf0;
extern M2C_UNK func_ov123_02097d24;

s32 func_ov123_02098c80(M2C_UNK arg0, void *arg1) {
    if (func_02027608(M2C_FIELD(arg1, s32 *, 8), &data_ov123_020d8bf0) != 0) {
        return 0;
    }
    func_ov123_02077bc0(arg0, M2C_FIELD(arg1, s32 *, 0), 0, 0, &func_ov123_02097d24, 0);
    return 1;
}
