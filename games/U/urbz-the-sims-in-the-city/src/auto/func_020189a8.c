/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0207a118();                         /* extern */
M2C_UNK func_02088410();                    /* extern */

void func_020189a8(void **arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(*arg0, s32 *, 0x118);
    func_02088410(temp_r4, func_0207a118(5));
}
