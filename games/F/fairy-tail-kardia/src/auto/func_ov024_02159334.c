/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov024_021592e0();                            /* extern */
extern s32 data_ov024_0215ae40;

void func_ov024_02159334(s32 arg0) {
    if (data_ov024_0215ae40 != 0) {
        return;
    }
    data_ov024_0215ae40 = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov024_021592e0();
}
