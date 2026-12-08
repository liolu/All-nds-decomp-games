/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov032_02159e64();                            /* extern */
extern s32 data_ov032_0215c4e0;

void func_ov032_02159f2c(s32 arg0) {
    if (data_ov032_0215c4e0 != 0) {
        return;
    }
    data_ov032_0215c4e0 = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov032_02159e64();
}
