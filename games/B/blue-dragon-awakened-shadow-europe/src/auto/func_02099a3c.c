#include "m2c.h"

M2C_UNK func_020986e0();                         /* extern */
extern s32 data_021657fc;

void *func_02099a3c(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x74) != -1) {
        func_020986e0(data_021657fc);
        M2C_FIELD(arg0, s16 *, 0x74) = -1;
    }
    M2C_FIELD(arg0, s32 *, 0) = 0;
    return arg0;
}
