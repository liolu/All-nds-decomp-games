/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov028_0215a340();                            /* extern */
extern s32 data_ov028_0215f420;

void func_ov028_0215a394(s32 arg0) {
    if (data_ov028_0215f420 != 0) {
        return;
    }
    data_ov028_0215f420 = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov028_0215a340();
}
