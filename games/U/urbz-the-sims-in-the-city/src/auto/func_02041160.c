/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02088404();              /* extern */
extern M2C_UNK data_021411ec;

s32 func_02041160(s32 arg0, s8 *arg1) {
    if (func_02088404(&data_021411ec, 2) < 2) {
        *arg1 = 0x5E;
    } else {
        *arg1 = 8;
    }
    return 1;
}
