/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK DWCi_QUElPushBack(s32, u32);              /* extern */
M2C_UNK DWCi_LSTlErase();                      /* extern */
extern s32 data_ov123_020e4754;

void DWCi_OVRlFree(u32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    DWCi_LSTlErase();
    if (arg0 >= (u32) (data_ov123_020e4754 + 0x1A0)) {
        var_r4 = 1;
    }
    DWCi_QUElPushBack(M2C_FIELD(((var_r4 * 0x1A0) + data_ov123_020e4754), s32 *, 0x19C), arg0);
}
