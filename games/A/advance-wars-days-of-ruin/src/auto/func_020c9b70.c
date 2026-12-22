#include "m2c.h"

M2C_UNK func_020d28bc();                            /* extern */
M2C_UNK func_ov000_0216aa84();                      /* extern */
extern void **data_027e0058;

void func_020c9b70(void) {
    func_020d28bc();
    func_ov000_0216aa84();
    M2C_FIELD(*data_027e0058, s16 *, 0x52B0) = 0x12;
}
