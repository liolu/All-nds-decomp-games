#include "m2c.h"

M2C_UNK func_0200dac0(M2C_UNK *);                   /* extern */
extern M2C_UNK data_020feca0;
extern M2C_UNK data_020fecc0;

void func_0200da48(void) {
    if (M2C_FIELD(&data_020feca0, s32 *, 0x5C) == 0) {
        return;
    }
    M2C_FIELD(&data_020feca0, s32 *, 0x5C) = 0;
    func_0200dac0(&data_020fecc0);
}
