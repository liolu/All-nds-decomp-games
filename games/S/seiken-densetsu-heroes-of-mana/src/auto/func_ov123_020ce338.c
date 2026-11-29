#include "m2c.h"

M2C_UNK func_ov123_020c75e8();                      /* extern */
M2C_UNK func_ov123_020c7a28();                      /* extern */
M2C_UNK func_ov123_020c8454(M2C_UNK, u32 *);        /* extern */
M2C_UNK func_ov123_020c8660();                      /* extern */

void func_ov123_020ce338(void) {
    u32 sp0;

    func_ov123_020c8454(0, &sp0);
    switch (sp0) {
        case 3:
            func_ov123_020c7a28();
            func_ov123_020c75e8();
            func_ov123_020c8660();
            return;
        case 6:
            func_ov123_020c7a28();
            func_ov123_020c75e8();
            func_ov123_020c8660();
            return;
        case 0:
        case 1:
        case 2:
        case 4:
        case 5:
        case 7:
            return;
        default:
            return;
    }
}
