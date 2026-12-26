/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WM_SetIndCallback(M2C_UNK *);                   /* extern */
M2C_UNK func_ov123_020c3354();                      /* extern */
M2C_UNK func_ov123_020c3374(M2C_UNK);               /* extern */
extern M2C_UNK func_ov123_020c2544;

void func_ov123_020c248c(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_ov123_020c3354();
        func_ov123_020c3374(0xA);
        return;
    }
    if (WM_SetIndCallback(&func_ov123_020c2544) != 0) {
        func_ov123_020c3354();
        func_ov123_020c3374(0xA);
        return;
    }
    func_ov123_020c3374(1);
}
