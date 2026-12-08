/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov038_021769f0();                            /* extern */
extern s32 data_ov038_021aeb74;

void func_ov038_02176a68(s32 arg0) {
    if (data_ov038_021aeb74 != 0) {
        return;
    }
    data_ov038_021aeb74 = arg0;
    if (arg0 == 0) {
        return;
    }
    func_ov038_021769f0();
}
