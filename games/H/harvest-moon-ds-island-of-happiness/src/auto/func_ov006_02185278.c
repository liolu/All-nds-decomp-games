#include "m2c.h"

M2C_UNK func_0202615c();                      /* extern */
s32 func_02026900();                       /* extern */
s32 func_02026938();                       /* extern */
extern void *data_ov006_02195040;
extern M2C_UNK func_ov006_02185370;

s32 func_ov006_02185278(void) {
    M2C_FIELD(data_ov006_02195040, s8 *, 0x1E5C) = 1;
    func_0202615c(data_ov006_02195040 + 0x168C);
    if (M2C_FIELD(data_ov006_02195040, u16 *, 0x168C) != 2) {
        if (func_02026900(&func_ov006_02185370) != 2) {
            return 0;
        }
        do {
            func_0202615c(data_ov006_02195040 + 0x168C);
        } while (M2C_FIELD(data_ov006_02195040, u16 *, 0x168C) != 2);
        goto block_5;
    }
block_5:
    if (func_02026938(&func_ov006_02185370) != 2) {
        return 0;
    }
    return 1;
}
