#include "m2c.h"

M2C_UNK func_020a60ec();                            /* extern */
extern void *data_02150a9c;

void func_ov002_0217405c(void *arg0) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 4), u8 *, 0xFD) == 0) {
        return;
    }
    if (M2C_FIELD(M2C_FIELD(data_02150a9c, void **, 0x154), s32 *, 0x5C4) == 0) {
        return;
    }
    func_020a60ec();
}
