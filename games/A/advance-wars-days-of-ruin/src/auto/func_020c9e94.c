#include "m2c.h"

void *func_01ffa3dc();            /* extern */
extern M2C_UNK data_0212b304;

void func_020c9e94(s16 arg0, s16 arg1) {
    void *temp_r0;

    temp_r0                         = func_01ffa3dc(&data_0212b304, 7);
    M2C_FIELD(temp_r0, s16 *, 0x6C) = arg0;
    M2C_FIELD(temp_r0, s16 *, 0x6E) = arg1;
}
