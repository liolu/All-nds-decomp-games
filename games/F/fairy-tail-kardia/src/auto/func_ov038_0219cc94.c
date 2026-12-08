/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov038_0219cc1c();                            /* extern */
extern s32 data_ov038_021afcf4;

void func_ov038_0219cc94(s32 arg0) {
    if (data_ov038_021afcf4 != 0) {
        return;
    }
    data_ov038_021afcf4 = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov038_0219cc1c();
}
