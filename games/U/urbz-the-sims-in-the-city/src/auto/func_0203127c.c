/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02088404();              /* extern */
extern M2C_UNK data_021411ec;

s32 func_0203127c(void *arg0, s8 *arg1) {
    if ((s32) M2C_FIELD(arg0, s16 *, 0x48) > 0) {
        *arg1 = 0x49;
    } else if (func_02088404(&data_021411ec, 2) == 0xA) {
        *arg1 = 0x48;
    } else {
        *arg1 = 0x47;
    }
    return 1;
}
