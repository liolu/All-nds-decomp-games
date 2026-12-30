#include "m2c.h"

s32 func_02004ed8();                         /* extern */
extern s32 data_020fdbcc;

void func_02091124(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x2D4) != 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x2D4) = func_02004ed8(0x14000);
    if (M2C_FIELD(arg0, s32 *, 0x224) == 1) {
        data_020fdbcc = M2C_FIELD(arg0, s32 *, 0x2D4);
    }
}
