/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov000_0216b380();                            /* extern */
extern s32 data_ov000_021ed664;

s32 func_ov000_0216b354(s32 arg0) {
    func_ov000_0216b380();
    if (data_ov000_021ed664 == arg0) {
        data_ov000_021ed664 = 0;
    }
    return arg0;
}
