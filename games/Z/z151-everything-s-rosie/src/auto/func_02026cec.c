/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02004628();                     /* extern */
s32 func_0200b664();                        /* extern */
M2C_UNK func_0200b684();                     /* extern */
s32 func_02020cb0();                             /* extern */

void func_02026cec(void) {
    s32 temp_r0;

    func_02004628(0x40000);
    func_0200b684(-1);
    temp_r0 = func_0200b664(0, 0);
    func_0200b664(func_02020cb0(temp_r0 * 4), temp_r0);
}
