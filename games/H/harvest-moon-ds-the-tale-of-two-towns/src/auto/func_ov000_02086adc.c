/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02026a88();                         /* extern */
s32 func_02026ab8();                         /* extern */
M2C_UNK func_02029964();                            /* extern */
s32 func_02033514();           /* extern */
extern s32 data_ov000_0208ed64;

s32 func_ov000_02086adc(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_02026ab8(1);
    temp_r0 = func_02033514(data_ov000_0208ed64, arg0, arg1);
    if (temp_r0 == 0) {
        func_02029964();
    }
    func_02026a88(temp_r5);
    return temp_r0;
}
