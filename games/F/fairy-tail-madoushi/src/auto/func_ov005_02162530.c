/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov005_021624a8();                            /* extern */
extern s32 data_ov005_021deb64;

void func_ov005_02162530(s32 arg0) {
    if (data_ov005_021deb64 != 0) {
        return;
    }
    data_ov005_021deb64 = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov005_021624a8();
}
