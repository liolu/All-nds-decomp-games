/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003c78();                /* extern */
u32 *func_0200bdec();                               /* extern */
M2C_UNK func_0200c0e8();                       /* extern */
u32 *func_0200c104();                            /* extern */
M2C_UNK func_0200cef4();         /* extern */
M2C_UNK func_02111960();                  /* extern */

void func_0200bc70(s32 arg0, M2C_UNK arg1) {
    u32 *temp_r0;
    u32 *temp_r0_2;
    u32 temp_r6;

    temp_r0   = func_0200bdec();
    temp_r6   = (u32) *temp_r0 >> 8;
    temp_r0_2 = func_0200c104(temp_r6);
    func_02003c78(temp_r0, temp_r0_2);
    func_02111960(temp_r0_2, temp_r6);
    func_0200cef4(temp_r0_2, arg1, temp_r6);
    func_0200c0e8(temp_r0_2);
    func_0200c0e8(temp_r0);
}
