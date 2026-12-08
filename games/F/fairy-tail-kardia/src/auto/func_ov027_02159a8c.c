/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov027_02159a38();                            /* extern */
extern s32 data_ov027_0215f100;

void func_ov027_02159a8c(s32 arg0) {
    if (data_ov027_0215f100 != 0) {
        return;
    }
    data_ov027_0215f100 = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov027_02159a38();
}
