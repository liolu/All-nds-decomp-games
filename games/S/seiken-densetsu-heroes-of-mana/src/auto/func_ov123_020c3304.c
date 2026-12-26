/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WM_SetParentParameter(M2C_UNK *, s32);          /* extern */
M2C_UNK func_ov123_020c3354();                      /* extern */
M2C_UNK func_ov123_020c3374(M2C_UNK);               /* extern */
extern s32 data_ov123_020dfbc8;
extern M2C_UNK func_ov123_020c3280;

s32 func_ov123_020c3304(void) {
    func_ov123_020c3374(3);
    if (WM_SetParentParameter(&func_ov123_020c3280, data_ov123_020dfbc8) == 2) {
        return 1;
    }
    func_ov123_020c3354();
    func_ov123_020c3374(9);
    return 0;
}
