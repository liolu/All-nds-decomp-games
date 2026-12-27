#include "m2c.h"

s32 func_0200b9d0();                                /* extern */
void *func_0208c3c0();                              /* extern */
extern M2C_UNK data_02164f70;
extern void *data_0227262c;

void func_020ab698(void) {
    if (func_0200b9d0() == 0) {
        return;
    }
    if (M2C_FIELD(data_0227262c, s32 *, 4) != 0) {
        M2C_FIELD(&data_02164f70, s32 *, 4) = 8;
        return;
    }
    M2C_FIELD(func_0208c3c0(), s32 *, 0x128) = 0;
    M2C_FIELD(&data_02164f70, s32 *, 4)      = 0x1A;
}
