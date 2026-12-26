/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WM_EndMP(M2C_UNK *);                            /* extern */
M2C_UNK func_ov123_020c3354();                      /* extern */
M2C_UNK func_ov123_020c3374(M2C_UNK);               /* extern */
extern M2C_UNK func_ov123_020c2b44;

s32 func_ov123_020c2b88(void) {
    func_ov123_020c3374(3);
    if (WM_EndMP(&func_ov123_020c2b44) == 2) {
        return 1;
    }
    func_ov123_020c3354();
    return 0;
}
