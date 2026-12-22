#include "m2c.h"

M2C_UNK func_02021724(); /* extern */
s32 func_02022840();                         /* extern */
extern M2C_UNK data_0208c4f4;
extern s32 data_02099348;

void func_0203dac8(s32 arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_02022840(0x1C);
    if (temp_r0 == 0) {
        return;
    }
    func_02021724(temp_r0, arg1, data_02099348, &data_0208c4f4);
}
