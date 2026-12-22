#include "m2c.h"

s16 func_0201b404();    /* extern */
extern s32 data_0209902c;

void func_0201b6e4(void *arg0) {
    M2C_FIELD(arg0, s16 *, 4) = func_0201b404(data_0209902c, arg0 + 0xC, arg0 + 0xD, arg0 + 0xE, arg0 + 0x10, arg0 + 0x12);
}
