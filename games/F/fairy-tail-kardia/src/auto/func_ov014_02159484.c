/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov014_02159458();                            /* extern */
extern s32 data_ov014_0215adc0;

void func_ov014_02159484(s32 arg0) {
    if (data_ov014_0215adc0 != 0) {
        return;
    }
    data_ov014_0215adc0 = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov014_02159458();
}
