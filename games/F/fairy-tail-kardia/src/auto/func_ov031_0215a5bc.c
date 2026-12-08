/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov031_0215a558();                            /* extern */
extern s32 data_ov031_02161440;

void func_ov031_0215a5bc(s32 arg0) {
    if (data_ov031_02161440 != 0) {
        return;
    }
    data_ov031_02161440 = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov031_0215a558();
}
