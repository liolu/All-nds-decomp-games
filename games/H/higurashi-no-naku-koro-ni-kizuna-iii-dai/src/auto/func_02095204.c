#include "m2c.h"

extern M2C_UNK data_02245760;

void func_02095204(void *arg0) {
    if (arg0 == NULL) {
        M2C_FIELD(&data_02245760, u16 *, 0) = 0U;
        M2C_FIELD(&data_02245760, u16 *, 2) = 0U;
        return;
    }
    M2C_FIELD(&data_02245760, u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 0xE2);
    M2C_FIELD(&data_02245760, u16 *, 2) = (u16) M2C_FIELD(arg0, u16 *, 0xE0);
}
