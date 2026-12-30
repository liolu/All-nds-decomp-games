#include "m2c.h"

M2C_UNK func_02007aa8();              /* extern */
extern M2C_UNK data_02100ee8;

void func_020310b8(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x324) == 1) {
        func_02007aa8(&data_02100ee8, M2C_FIELD(arg0, s16 *, 0x332));
        return;
    }
    func_02007aa8(&data_02100ee8, 0x10);
}
