/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov022_021590a0();                            /* extern */
extern s32 data_ov022_0215be40;

void func_ov022_02159110(s32 arg0) {
    if (data_ov022_0215be40 != 0) {
        return;
    }
    data_ov022_0215be40 = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov022_021590a0();
}
