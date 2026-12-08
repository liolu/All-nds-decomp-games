/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov035_021599c4();                            /* extern */
extern s32 data_ov035_0215c4a0;

void func_ov035_021599f0(s32 arg0) {
    if (data_ov035_0215c4a0 != 0) {
        return;
    }
    data_ov035_0215c4a0 = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov035_021599c4();
}
