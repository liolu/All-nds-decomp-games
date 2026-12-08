/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov005_0216b304();                            /* extern */
extern s32 data_ov005_021def60;

void func_ov005_0216b358(s32 arg0) {
    if (data_ov005_021def60 != 0) {
        return;
    }
    data_ov005_021def60 = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov005_0216b304();
}
