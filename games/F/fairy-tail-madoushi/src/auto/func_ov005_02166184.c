/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov005_021660b4();                            /* extern */
extern s32 data_ov005_021deb5c;

void func_ov005_02166184(s32 arg0) {
    if (data_ov005_021deb5c != 0) {
        return;
    }
    data_ov005_021deb5c = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov005_021660b4();
}
