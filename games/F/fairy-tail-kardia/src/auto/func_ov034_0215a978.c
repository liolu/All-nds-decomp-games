/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov034_0215a914();                            /* extern */
extern s32 data_ov034_021605a0;

void func_ov034_0215a978(s32 arg0) {
    if (data_ov034_021605a0 != 0) {
        return;
    }
    data_ov034_021605a0 = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov034_0215a914();
}
