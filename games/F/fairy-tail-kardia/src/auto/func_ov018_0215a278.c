/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov018_0215a220();                            /* extern */
extern s32 data_ov018_02162ba0;

void func_ov018_0215a278(s32 arg0) {
    if (data_ov018_02162ba0 != 0) {
        return;
    }
    data_ov018_02162ba0 = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov018_0215a220();
}
