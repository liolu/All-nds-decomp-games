/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0203ae78();                            /* extern */
M2C_UNK func_02041794();                         /* extern */
M2C_UNK func_02043a70();            /* extern */

void func_02043ad4(void) {
    s32 temp_r0;

    temp_r0 = (s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF;
    if (temp_r0 != 0) {
        func_02041794(temp_r0);
    }
    func_02043a70(1, 1);
    func_0203ae78();
}
