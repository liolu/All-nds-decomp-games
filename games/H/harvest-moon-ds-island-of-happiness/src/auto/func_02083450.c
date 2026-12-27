#include "m2c.h"

M2C_UNK func_02046360();                 /* extern */
extern void *data_02115210;

void func_02083450(void) {
    if (!(M2C_FIELD(data_02115210, s8 *, 0xA8) & 1)) {
        return;
    }
    func_02046360(data_02115210, M2C_FIELD(data_02115210, s32 *, 0x68) + 1);
}
