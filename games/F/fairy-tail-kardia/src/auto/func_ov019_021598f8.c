/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov019_02159888();                            /* extern */
extern s32 data_ov019_0215b720;

void func_ov019_021598f8(s32 arg0) {
    if (data_ov019_0215b720 != 0) {
        return;
    }
    data_ov019_0215b720 = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov019_02159888();
}
