#include "m2c.h"

s8 func_020274b4();        /* extern */
M2C_UNK func_020275a4();                  /* extern */
extern void *data_020a85b0;

void func_02035fc4(void) {
    if (M2C_FIELD(data_020a85b0, s8 *, 6) != -2) {
        return;
    }
    M2C_FIELD(data_020a85b0, s8 *, 6) = func_020274b4(0, 3, 1);
    func_020275a4(M2C_FIELD(data_020a85b0, s8 *, 6), data_020a85b0 + 0x194);
}
