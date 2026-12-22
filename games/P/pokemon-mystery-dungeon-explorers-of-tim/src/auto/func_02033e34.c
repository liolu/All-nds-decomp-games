#include "m2c.h"

M2C_UNK func_02034008();                         /* extern */
extern void *data_020a85ac;

void func_02033e34(void) {
    M2C_FIELD(data_020a85ac, u16 *, 8) = (u16) (M2C_FIELD(data_020a85ac, u16 *, 8) + 1);
    if ((u32) M2C_FIELD(data_020a85ac, u16 *, 8) < 0x1EU) {
        return;
    }
    if (M2C_FIELD(data_020a85ac, s16 *, 4) == M2C_FIELD(data_020a85ac, s16 *, 6)) {
        return;
    }
    M2C_FIELD(data_020a85ac, u16 *, 8) = 0U;
    func_02034008(M2C_FIELD(data_020a85ac, s16 *, 4));
}
