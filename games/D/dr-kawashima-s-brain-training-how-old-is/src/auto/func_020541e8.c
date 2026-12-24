/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_020541d8();                              /* extern */

void func_020541e8(s16 arg0, s16 *arg1) {
    if (func_020541d8() == NULL) {
        return;
    }
    M2C_FIELD(func_020541d8(), s16 *, 0x2A) = arg0;
    switch (arg0) {
        case 0:
        case 4:
            break;
        default:
            break;
        case 1:
            M2C_FIELD(func_020541d8(), s16 *, 0x2C) = (s16) *arg1;
            break;
        case 2:
        case 3:
            M2C_FIELD(func_020541d8(), s16 *, 0x2C) = (s16) *arg1;
            break;
    }
    M2C_FIELD(func_020541d8(), s16 *, 0x28) = 1;
}
