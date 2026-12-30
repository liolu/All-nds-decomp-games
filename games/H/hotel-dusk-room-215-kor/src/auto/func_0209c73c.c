#include "m2c.h"

M2C_UNK func_0200a038();                   /* extern */
extern M2C_UNK data_020fe0a0;

void func_0209c73c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x24) != 0) {
        return;
    }
    func_0200a038(&data_020fe0a0);
}
