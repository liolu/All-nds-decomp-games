#include "m2c.h"

M2C_UNK func_0200bbc0();          /* extern */
extern M2C_UNK data_0206d670;
extern M2C_UNK data_0206d8d8;

void func_0200bb8c(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 8) {
        return;
    }
    M2C_FIELD(&data_0206d670, s32 *, 0x278) = -0x5E;
    func_0200bbc0(&data_0206d8d8, 7);
}
