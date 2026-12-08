/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov026_0215ae4c();                            /* extern */
extern s32 data_ov026_0215f0e0;

void func_ov026_0215aeb0(s32 arg0) {
    if (data_ov026_0215f0e0 != 0) {
        return;
    }
    data_ov026_0215f0e0 = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov026_0215ae4c();
}
