/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov005_021b8260();                            /* extern */
extern s32 data_ov005_021dfd4c;

void func_ov005_021b82b8(s32 arg0) {
    if (data_ov005_021dfd4c != 0) {
        return;
    }
    data_ov005_021dfd4c = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov005_021b8260();
}
