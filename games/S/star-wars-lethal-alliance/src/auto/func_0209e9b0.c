#include "m2c.h"

s32 func_020720cc();                             /* extern */
void *func_0209c960();                              /* extern */
extern s32 data_020f25a0;

s32 func_0209e9b0(s32 arg0) {
    data_020f25a0 = arg0;
    if (func_020720cc(M2C_FIELD(func_0209c960(), s32 *, 8)) == 0) {
        return 1;
    }
    return 0;
}
