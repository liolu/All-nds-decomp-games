#include "m2c.h"

M2C_UNK func_0209b130();                   /* extern */
extern M2C_UNK data_020fd8fc;

void func_02064500(void *arg0) {
    if (M2C_FIELD(arg0, void **, 4) == NULL) {
        return;
    }
    func_0209b130(&data_020fd8fc);
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x13C) = 4;
}
