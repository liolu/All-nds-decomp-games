#include "m2c.h"

M2C_UNK func_02028e90();  /* extern */
extern M2C_UNK data_020c4e24;

void func_0203c834(void *arg0) {
    func_02028e90(arg0, &data_020c4e24, 8);
    M2C_FIELD(arg0, s16 *, 0x86) = 0x40;
    M2C_FIELD(arg0, s16 *, 0x88) = 0x40;
}
