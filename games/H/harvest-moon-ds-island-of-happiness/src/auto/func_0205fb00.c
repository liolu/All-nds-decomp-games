#include "m2c.h"

s32 func_0206a7a8();                             /* extern */
extern void *data_02115210;
extern void *data_0216b7f4;

s32 func_0205fb00(void) {
    if ((func_0206a7a8(M2C_FIELD(M2C_FIELD(data_0216b7f4, void **, 0x154), s32 *, 0x7A0)) == 0) &&
        (M2C_FIELD(data_02115210, s8 *, 0xC7B8) != 1)) {
        return 1;
    }
    return 0;
}
