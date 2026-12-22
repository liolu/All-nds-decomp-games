#include "m2c.h"

s32 func_020adfd0();                                /* extern */
extern s16 *data_0215c428;

s32 func_020adff4(void) {
    if (func_020adfd0() == 0) {
        return 0;
    }
    if (data_0215c428 == NULL) {
        return 0;
    }
    return *data_0215c428 & 2;
}
