/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02085f84();       /* extern */
s32 func_02088f8c();       /* extern */
M2C_UNK func_0208e5b0();       /* extern */

void func_020237a4(void) {
    s32 temp_r0;

    temp_r0 = func_02088f8c(0, -1, 0x200);
    func_0208e5b0(temp_r0, 0, 0x200);
    func_02085f84(temp_r0, 0, 0x200);
}
