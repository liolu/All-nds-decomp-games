#include "m2c.h"

s32 func_0200e18c(s32 *);                           /* extern */
M2C_UNK func_ov123_020c8c48();                      /* extern */
M2C_UNK func_ov123_020c8ce0(s32 *);                 /* extern */
extern s32 *data_ov123_020dfc60;

void func_ov123_020c8b20(void) {
    if (data_ov123_020dfc60 == NULL) {
        return;
    }
    *data_ov123_020dfc60 |= 0x100;
    *data_ov123_020dfc60 &= ~8;
    func_ov123_020c8ce0(data_ov123_020dfc60 + 584);
    if (func_0200e18c(data_ov123_020dfc60 + 536) == 0) {
        return;
    }
    func_ov123_020c8c48();
}
