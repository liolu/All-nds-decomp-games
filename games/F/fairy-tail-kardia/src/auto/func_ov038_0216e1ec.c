/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov038_0216e1c0();                            /* extern */
extern s32 data_ov038_021ae7a8;

void func_ov038_0216e1ec(s32 arg0) {
    if (data_ov038_021ae7a8 != 0) {
        return;
    }
    data_ov038_021ae7a8 = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov038_0216e1c0();
}
