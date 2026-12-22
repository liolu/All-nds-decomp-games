/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02005ce0();                            /* extern */
M2C_UNK func_02012bcc();                            /* extern */
M2C_UNK func_02059adc();                         /* extern */
M2C_UNK func_0205aad0();                /* extern */
M2C_UNK func_0205aae0();       /* extern */
s32 func_0205bae8();                         /* extern */

void func_02059748(void) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r4 = func_0205bae8(0xF0);
    temp_r5 = func_0205bae8(0xF1);
    func_02005ce0();
    func_02012bcc();
    if (temp_r4 != 0) {
        func_0205aad0(temp_r4, -1);
        func_02059adc(temp_r4);
    }
    if (temp_r5 == 0) {
        return;
    }
    func_0205aae0(temp_r5, -1, 0);
}
