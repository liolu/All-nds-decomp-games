/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0207800c();                            /* extern */
M2C_UNK func_0207d9ec();                         /* extern */
M2C_UNK func_0207f344();            /* extern */

void func_0207f418(void) {
    s32 temp_r0;

    temp_r0 = (s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF;
    if (temp_r0 != 0) {
        func_0207d9ec(temp_r0);
    }
    func_0207f344(1, 1);
    func_0207800c();
}
