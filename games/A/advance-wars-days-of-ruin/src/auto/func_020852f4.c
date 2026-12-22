#include "m2c.h"

void *func_01ffa770();                     /* extern */
M2C_UNK func_02091cd0();                            /* extern */
extern M2C_UNK data_02102088;

void func_020852f4(void) {
    void *temp_r0;

    temp_r0 = func_01ffa770(&data_02102088);
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0, s8 *, 0x40) = 1;
    M2C_FIELD(temp_r0, s8 *, 0x41) = 0;
    func_02091cd0();
}
