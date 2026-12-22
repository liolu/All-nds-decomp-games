/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_021123f8();                            /* extern */
M2C_UNK func_0211863c();                         /* extern */
M2C_UNK func_0211a894();            /* extern */

void func_0211a8f8(void) {
    s32 temp_r0;

    temp_r0 = (s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF;
    if (temp_r0 != 0) {
        func_0211863c(temp_r0);
    }
    func_0211a894(1, 1);
    func_021123f8();
}
