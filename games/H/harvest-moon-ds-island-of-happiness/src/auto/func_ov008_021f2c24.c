/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

M2C_UNK func_ov008_021cdfd8();                      /* extern */
M2C_UNK func_ov008_021f0880();                /* extern */
M2C_UNK func_ov008_021f20a0();                /* extern */
M2C_UNK func_ov008_021f2bc0();                      /* extern */

void func_ov008_021f2c24(void *arg0) {
    func_ov008_021f2bc0();
    func_ov008_021f20a0(arg0);
    func_ov008_021f0880(arg0);
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_ov008_021cdfd8();
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
