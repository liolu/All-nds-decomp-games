#include "m2c.h"

void *func_02028c58();   /* extern */
M2C_UNK func_0203c834();                            /* extern */
extern M2C_UNK func_02028df4;

void func_02063f84(void) {
    void *temp_r0;

    temp_r0 = func_02028c58(0xEE, 0xEE, &func_02028df4);
    if (temp_r0 == NULL) {
        return;
    }
    func_0203c834();
    M2C_FIELD(temp_r0, s16 *, 0x10) = 0xA;
    M2C_FIELD(temp_r0, s8 *, 0x20)  = 0xE;
    M2C_FIELD(temp_r0, s8 *, 0x21)  = 0x1F;
}
