#include "m2c.h"

M2C_UNK func_0208fa00(void *);                      /* extern */
M2C_UNK func_0208fe20();                            /* extern */

void func_0208f9b4(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        func_0208fe20(arg0, arg1);
    }
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s16 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) & 0x3FFFFF);
    func_0208fa00(arg0);
}
