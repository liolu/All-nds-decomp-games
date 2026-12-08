/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov016_02158fa0();                            /* extern */
extern s32 data_ov016_0215b1a0;

void func_ov016_02158ff0(s32 arg0) {
    if (data_ov016_0215b1a0 != 0) {
        return;
    }
    data_ov016_0215b1a0 = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov016_02158fa0();
}
