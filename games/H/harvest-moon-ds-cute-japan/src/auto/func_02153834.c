/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0214cfdc();                            /* extern */
M2C_UNK func_0215183c();                         /* extern */
M2C_UNK func_021537d0();            /* extern */

void func_02153834(void) {
    s32 temp_r0;

    temp_r0 = (s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF;
    if (temp_r0 != 0) {
        func_0215183c(temp_r0);
    }
    func_021537d0(1, 1);
    func_0214cfdc();
}
