#include "m2c.h"

s32 func_02004f84();                         /* extern */
extern s32 data_02100bb0;

void func_020929e8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x2D4) != 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x2D4) = func_02004f84(0x14000);
    if (M2C_FIELD(arg0, s32 *, 0x224) == 1) {
        data_02100bb0 = M2C_FIELD(arg0, s32 *, 0x2D4);
    }
}
