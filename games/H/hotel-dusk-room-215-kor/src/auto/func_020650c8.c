#include "m2c.h"

M2C_UNK func_0209cbdc();                   /* extern */
extern M2C_UNK data_020fdd3c;

void func_020650c8(void *arg0) {
    if (M2C_FIELD(arg0, void **, 4) == NULL) {
        return;
    }
    func_0209cbdc(&data_020fdd3c);
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x13C) = 4;
}
