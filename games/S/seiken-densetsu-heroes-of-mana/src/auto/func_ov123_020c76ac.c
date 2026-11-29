#include "m2c.h"

M2C_UNK func_ov123_02096b8c();                      /* extern */
M2C_UNK func_ov123_020c75c0();                      /* extern */
M2C_UNK func_ov123_020c7834();                      /* extern */
s32 func_ov123_020c8540();                          /* extern */
M2C_UNK func_ov123_020c8574(M2C_UNK, M2C_UNK);      /* extern */
s32 func_ov123_020c8654();                          /* extern */
M2C_UNK func_ov123_020c9400();                      /* extern */
M2C_UNK func_ov123_020ca018();                      /* extern */
extern s32 data_ov123_020dfc50;

void func_ov123_020c76ac(void) {
    func_ov123_02096b8c();
    if (func_ov123_020c8654() == 6) {
        func_ov123_020c8574(8, -0xA);
        func_ov123_020c75c0();
        return;
    }
    if (data_ov123_020dfc50 == 0) {
        return;
    }
    if (func_ov123_020c8540() != 0) {
        return;
    }
    func_ov123_020c9400();
    func_ov123_020ca018();
    func_ov123_020c7834();
}
