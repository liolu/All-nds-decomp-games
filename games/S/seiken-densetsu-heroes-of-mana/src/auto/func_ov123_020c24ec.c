/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0201b658(s32, M2C_UNK *, M2C_UNK);         /* extern */
M2C_UNK func_ov123_020c3354();                      /* extern */
M2C_UNK func_ov123_020c3374(M2C_UNK);               /* extern */
extern s32 data_ov123_020dfbc8;
extern M2C_UNK func_ov123_020c248c;

s32 func_ov123_020c24ec(void) {
    func_ov123_020c3374(3);
    if (func_0201b658(data_ov123_020dfbc8 + 0x80, &func_ov123_020c248c, 2) == 2) {
        return 1;
    }
    func_ov123_020c3354();
    func_ov123_020c3374(0xA);
    return 0;
}
