#include "m2c.h"

typedef struct {
    s32 w[196];
} Copy784;

extern M2C_UNK data_02108c50;
extern M2C_UNK data_02108f60;

void func_020820d4(void) {
    *(Copy784 *) &data_02108f60             = *(Copy784 *) &data_02108c50;
    M2C_FIELD(&data_02108f60, s32 *, 0x30C) = (s32) (M2C_FIELD(&data_02108f60, s32 *, 0x30C) | 0x1000);
}
