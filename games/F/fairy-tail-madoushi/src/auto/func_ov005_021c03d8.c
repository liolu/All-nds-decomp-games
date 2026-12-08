/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov005_021c03ac();                            /* extern */
extern s32 data_ov005_021dfd9c;

void func_ov005_021c03d8(s32 arg0) {
    if (data_ov005_021dfd9c != 0) {
        return;
    }
    data_ov005_021dfd9c = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov005_021c03ac();
}
