/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov020_02159478();                            /* extern */
extern s32 data_ov020_0215b040;

void func_ov020_021594c8(s32 arg0) {
    if (data_ov020_0215b040 != 0) {
        return;
    }
    data_ov020_0215b040 = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov020_02159478();
}
