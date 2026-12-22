#include "m2c.h"

s32 func_020adfd0();                                /* extern */
extern s16 *data_0215c428;

s32 func_020ae068(void) {
    if (func_020adfd0() == 0) {
        return 0;
    }
    if (data_0215c428 == NULL) {
        return 0;
    }
    *data_0215c428 |= 4;
    return 1;
}
