#include "m2c.h"

M2C_UNK func_0200a0f4();                   /* extern */
extern M2C_UNK data_02101140;

void func_0209c7d8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x24) != 0) {
        return;
    }
    func_0200a0f4(&data_02101140);
}
