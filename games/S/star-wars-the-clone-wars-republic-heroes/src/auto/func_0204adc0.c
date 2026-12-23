/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02068528();      /* extern */
void *func_0206ab28();                           /* extern */
extern M2C_UNK data_0208db90;

void *func_0204adc0(s32 arg0, s32 arg1) {
    void *temp_r0;

    temp_r0 = func_0206ab28(0x80);
    if (temp_r0 != NULL) {
        func_02068528(temp_r0, arg1, &data_0208db90);
        M2C_FIELD(temp_r0, s32 *, 0x7C) = arg0;
    }
    return temp_r0;
}
