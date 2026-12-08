/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov023_02158ec4();                            /* extern */
extern s32 data_ov023_0215c6e0;

void func_ov023_02158f18(s32 arg0) {
    if (data_ov023_0215c6e0 != 0) {
        return;
    }
    data_ov023_0215c6e0 = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov023_02158ec4();
}
