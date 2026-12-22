#include "m2c.h"

s32 func_020775e0();                             /* extern */
extern M2C_UNK data_020ec394;
extern s32 data_020ec568;

void func_020896ac(void) {
    if (M2C_FIELD(&data_020ec394, s32 *, 0x20) != 0) {
        return;
    }
    M2C_FIELD(&data_020ec394, s32 *, 0x20) = func_020775e0(data_020ec568);
}
