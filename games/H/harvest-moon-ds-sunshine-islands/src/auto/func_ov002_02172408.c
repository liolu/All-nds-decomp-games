#include "m2c.h"

s32 func_02053ef4();                             /* extern */
extern void *data_020f57c0;
extern void *data_02150a9c;

s32 func_ov002_02172408(void) {
    if ((func_02053ef4(M2C_FIELD(M2C_FIELD(data_02150a9c, void **, 0x154), s32 *, 0x5C0)) == 0) &&
        (M2C_FIELD(data_020f57c0, s8 *, 0x106B8) != 1)) {
        return 1;
    }
    return 0;
}
