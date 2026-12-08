/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov005_0218b508();                            /* extern */
extern s32 data_ov005_021df7d4;

void func_ov005_0218b578(s32 arg0) {
    if (data_ov005_021df7d4 != 0) {
        return;
    }
    data_ov005_021df7d4 = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov005_0218b508();
}
