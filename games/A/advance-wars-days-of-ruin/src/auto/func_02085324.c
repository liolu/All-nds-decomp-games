#include "m2c.h"

void *func_01ffa770();                     /* extern */
extern M2C_UNK data_02102088;

void func_02085324(void) {
    void *temp_r0;

    temp_r0 = func_01ffa770(&data_02102088);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s8 *, 0x40) = 0;
        M2C_FIELD(temp_r0, s8 *, 0x41) = 0;
    }
}
