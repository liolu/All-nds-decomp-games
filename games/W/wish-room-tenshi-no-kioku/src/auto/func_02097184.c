#include "m2c.h"

void *func_02097770();                     /* extern */
extern M2C_UNK data_0211020c;

void func_02097184(s32 arg0, s16 arg1) {
    M2C_FIELD(func_02097770(&data_0211020c), s16 *, 6) = arg1;
}
