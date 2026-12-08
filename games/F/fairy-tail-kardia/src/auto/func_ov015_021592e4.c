/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov015_02159290();                            /* extern */
extern s32 data_ov015_0215c100;

void func_ov015_021592e4(s32 arg0) {
    if (data_ov015_0215c100 != 0) {
        return;
    }
    data_ov015_0215c100 = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov015_02159290();
}
